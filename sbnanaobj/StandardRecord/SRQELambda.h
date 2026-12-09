/**
 * @file    sbnanaobj/StandardRecord/SRQELambda.h
 * @brief   Reconstructed information for QE Lambda events using FRANS algorithms.
 * @see     sbnanaobj/StandardRecord/SRQELambda.cxx
 * @author  Sergio Yebes (syebes@ugr.es)
 */

#ifndef SBNANAOBJ_STANDARDRECORD_SRQELAMBDA_H
#define SBNANAOBJ_STANDARDRECORD_SRQELAMBDA_H

#include "sbnanaobj/StandardRecord/SRConstants.h"

namespace caf
{
  /**
   * @brief Reconstructed quantities for a candidate quasi-elastic (QE) Lambda
   *
   * Collects the output of the FRANS reconstruction, the Michel electron tagging of the muon
   * candidate, and the kinematics obtained from a second Pandora pass
   *
   * One object is stored per event. Fields not filled keep
   * their default (uninitialized) value.
   *
   * Produced by the QE Lambda analysis modules:
   * `sbndcode/QELambdaAnalysis/LambdaFRANSProducer/FRANSProducer_module.cc` and
   * `sbndcode/QELambdaAnalysis/LambdaPIDProducer/LambdaPID_module.cc`.
   */
  struct SRQELambda
    {
      /// ID of the slice this candidate belongs to (Pandora slice ID, matches `SRSlice::self`).
      int   SliceId = caf::kUninitializedInt;

      /// @name FRANS
      /// Output of the FRANS reconstruction of the Lambda decay topology.
      /// @{

      /// Number of candidate decay-vertex origins with no associated origins
      int   FransNUnassocOrigins       = caf::kUninitializedInt;
      /// Maximum, over unassociated origins, of the number of unassociated ("dirt") hits near the origin.
      int   FransNMaxDirtUnassocHits   = caf::kUninitializedInt;
      /// Number of track pairs evaluated by FRANS.
      int   FransNAngles               = caf::kUninitializedInt;
      /// Azimuthal angle @f$\phi@f$ of the decay plane for the fully contained configuration [rad]. -999 if not computed.
      float FransContainedPhi          = -999;

      /// Sum of signs of the Lambda decay products longitudinal momentum along z: +1 forward, -1 backward
      int   FransPzsign                = 0;
      /// FRANS BDT variable @f$\iota@f$. -999 if not computed.
      float FransIota                  = -999;
      /// FRANS BDT variable @f$\delta@f$. -999 if not computed.
      float FransDelta                 = -999;
      /// FRANS BDT variable @f$\eta@f$. -999 if not computed.
      float FransEta                   = -999;
      /// FRANS BDT variable FitScore. -999 if not computed.
      float FransFitScore              = -999;
      /// FRANS BDT Score -999 if not computed.
      float FransScore              = -999;

      /// ID of the first decay-product track (proton or pion candidate) selected by FRANS. -1 if none.
      int   FransTrack1ID              = -1;
      /// ID of the second decay-product track selected by FRANS. -1 if none.
      int   FransTrack2ID              = -1;
      /// ID of the primary (muon candidate) track of the slice used by FRANS. -1 if none.
      int   FransMainTrackID           = -1;
      /// @}

      /// @name FRANS reco vertices
      /// Reconstructed vertex positions in detector coordinates [cm]. -999 if not reconstructed.
      /// @{

      /// X coordinate of the Lambda decay (hyperon) vertex [cm].
      float HyperonVtxX      = -999;
      /// Y coordinate of the Lambda decay (hyperon) vertex [cm].
      float HyperonVtxY      = -999;
      /// Z coordinate of the Lambda decay (hyperon) vertex [cm].
      float HyperonVtxZ      = -999;
      /// X coordinate of the primary interaction (lepton) vertex [cm].
      float PrimLeptonVtxX   = -999;
      /// Y coordinate of the primary interaction (lepton) vertex [cm].
      float PrimLeptonVtxY   = -999;
      /// Z coordinate of the primary interaction (lepton) vertex [cm].
      float PrimLeptonVtxZ   = -999;
      /// @}

      /// @name Michel tagging
      /// Variables used to tag a Michel electron at the end of the muon candidate.
      /// @{

      /// Number of candidate muon concatenated tracks identified by Pandora
      int   MichelNMuonTracks  = caf::kUninitializedInt;
      /// Ratio of residual sum of squares (RSS) of constant and exponential fit applied to dE/dx after muon candidate Bragg peak. -999 if not computed.
      float MichelRssRatio     = -999;
      /// 80th-percentile (Q80) of the angle between hits around Bragg peak and the muon direction [rad]. -999 if not computed.
      float MichelAngleQ80     = -999;
      /// Radius around the track end at which dQ/dx first drops below a threshold [cm]. -999 if not computed.
      float MichelDropRadius   = -999;
      /// Number of blips found near the end of the muon candidate.
      int   MichelNBlips       = caf::kUninitializedInt;
      /// @}

      /// @name Second Pandora
      /// Quantities from the second Pandora pass prioritizing tracks with
      /// proton/pion candidate hits from the Lambda decay.
      /// @{

      /// X coordinate of the Lambda decay vertex from the second Pandora pass [cm].
      float SecondPandoraVtxX          = -999;
      /// Y coordinate of the Lambda decay vertex from the second Pandora pass [cm].
      float SecondPandoraVtxY          = -999;
      /// Z coordinate of the Lambda decay vertex from the second Pandora pass [cm].
      float SecondPandoraVtxZ          = -999;
      /// Kinetic energy of the proton candidate [GeV].
      float SecondPandoraProtonKE      = -999;
      /// Kinetic energy of the pion candidate [GeV].
      float SecondPandoraPionKE        = -999;
      /// X component of the proton candidate momentum [GeV/c].
      float SecondPandoraProtonPX      = -999;
      /// Y component of the proton candidate momentum [GeV/c].
      float SecondPandoraProtonPY      = -999;
      /// Z component of the proton candidate momentum [GeV/c].
      float SecondPandoraProtonPZ      = -999;
      /// X component of the pion candidate momentum [GeV/c].
      float SecondPandoraPionPX        = -999;
      /// Y component of the pion candidate momentum [GeV/c].
      float SecondPandoraPionPY        = -999;
      /// Z component of the pion candidate momentum [GeV/c].
      float SecondPandoraPionPZ        = -999;
      /// @}
    };

} // end namespace

#endif // SBNANAOBJ_STANDARDRECORD_SRQELAMBDA_H