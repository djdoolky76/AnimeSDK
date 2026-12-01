#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/DepthOfFieldBehaviour_CBPIKJBBDMB.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DepthOfFieldMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofAccumulator.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofDebugView.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofFocalLengthSource.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofPostfilter.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DiaphragmDofScatterMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DofBlurQuality.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DofDebugMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DofOrderConfig.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class DepthOfField; }

#define MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x1C47C6F0)
#define MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_DCDNMDJOBDO_OFFSET UNITYSDK_OFFSET(0x1C47CF70)
#define MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1C4829E0)
#define MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1C4829C0)
#define MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1C47D810)
#define MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1C4829D0)
#define MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1C47D360)
#define MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1C4829B0)
#define MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1C481480)
#define MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1C481A40)
#define MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1C482830)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int DepthOfFieldBehaviour_TypeDefinitionIndex = 74203;

	class DepthOfFieldBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::DepthOfFieldBehaviour_CBPIKJBBDMB _methodParm; // 0x18
		::System::Boolean enabled; // 0x148
		::System::Boolean active_mode; // 0x149
		::System::Boolean use_mode; // 0x14A
		::System::Byte _padding0[0x1];
		::UnityEngine::Rendering::Universal::DepthOfFieldMode mode; // 0x14C
		::System::Boolean active_gaussianStart; // 0x150
		::System::Boolean use_gaussianStart; // 0x151
		::System::Byte _padding1[0x2];
		::System::Single gaussianStart; // 0x154
		::System::Boolean active_gaussianEnd; // 0x158
		::System::Boolean use_gaussianEnd; // 0x159
		::System::Byte _padding2[0x2];
		::System::Single gaussianEnd; // 0x15C
		::System::Boolean active_gaussianMaxRadius; // 0x160
		::System::Boolean use_gaussianMaxRadius; // 0x161
		::System::Byte _padding3[0x2];
		::System::Single gaussianMaxRadius; // 0x164
		::System::Boolean active_highQualitySampling; // 0x168
		::System::Boolean use_highQualitySampling; // 0x169
		::System::Boolean highQualitySampling; // 0x16A
		::System::Boolean active_focusDistance; // 0x16B
		::System::Boolean use_focusDistance; // 0x16C
		::System::Byte _padding4[0x3];
		::System::Single focusDistance; // 0x170
		::System::Boolean active_aperture; // 0x174
		::System::Boolean use_aperture; // 0x175
		::System::Byte _padding5[0x2];
		::System::Single aperture; // 0x178
		::System::Boolean active_focalLength; // 0x17C
		::System::Boolean use_focalLength; // 0x17D
		::System::Byte _padding6[0x2];
		::System::Single focalLength; // 0x180
		::System::Boolean active_bladeCount; // 0x184
		::System::Boolean use_bladeCount; // 0x185
		::System::Byte _padding7[0x2];
		::System::Int32 bladeCount; // 0x188
		::System::Boolean active_bladeCurvature; // 0x18C
		::System::Boolean use_bladeCurvature; // 0x18D
		::System::Byte _padding8[0x2];
		::System::Single bladeCurvature; // 0x190
		::System::Boolean active_bladeRotation; // 0x194
		::System::Boolean use_bladeRotation; // 0x195
		::System::Byte _padding9[0x2];
		::System::Single bladeRotation; // 0x198
		::System::Boolean active_debugMode; // 0x19C
		::System::Boolean use_debugMode; // 0x19D
		::System::Byte _padding10[0x2];
		::UnityEngine::Rendering::Universal::DofDebugMode debugMode; // 0x1A0
		::System::Boolean active_discardNearCoc; // 0x1A4
		::System::Boolean use_discardNearCoc; // 0x1A5
		::System::Boolean discardNearCoc; // 0x1A6
		::System::Boolean active_forceNoDefaultDof; // 0x1A7
		::System::Boolean use_forceNoDefaultDof; // 0x1A8
		::System::Boolean forceNoDefaultDof; // 0x1A9
		::System::Boolean active_blurQuality; // 0x1AA
		::System::Boolean use_blurQuality; // 0x1AB
		::UnityEngine::Rendering::Universal::DofBlurQuality blurQuality; // 0x1AC
		::System::Boolean active_highQualityBokeh; // 0x1B0
		::System::Boolean use_highQualityBokeh; // 0x1B1
		::System::Boolean highQualityBokeh; // 0x1B2
		::System::Boolean active_resolutionAdaptiveBokeh; // 0x1B3
		::System::Boolean use_resolutionAdaptiveBokeh; // 0x1B4
		::System::Boolean resolutionAdaptiveBokeh; // 0x1B5
		::System::Boolean active_dofOrderConfig; // 0x1B6
		::System::Boolean use_dofOrderConfig; // 0x1B7
		::UnityEngine::Rendering::Universal::DofOrderConfig dofOrderConfig; // 0x1B8
		::System::Boolean active_ueFocalLengthSource; // 0x1BC
		::System::Boolean use_ueFocalLengthSource; // 0x1BD
		::System::Byte _padding11[0x2];
		::UnityEngine::Rendering::Universal::DiaphragmDofFocalLengthSource ueFocalLengthSource; // 0x1C0
		::System::Boolean active_ueSensorWidth; // 0x1C4
		::System::Boolean use_ueSensorWidth; // 0x1C5
		::System::Byte _padding12[0x2];
		::System::Single ueSensorWidth; // 0x1C8
		::System::Boolean active_ueMinFstop; // 0x1CC
		::System::Boolean use_ueMinFstop; // 0x1CD
		::System::Byte _padding13[0x2];
		::System::Single ueMinFstop; // 0x1D0
		::System::Boolean active_ueBladeCount; // 0x1D4
		::System::Boolean use_ueBladeCount; // 0x1D5
		::System::Byte _padding14[0x2];
		::System::Int32 ueBladeCount; // 0x1D8
		::System::Boolean active_ueDepthBlurAmount; // 0x1DC
		::System::Boolean use_ueDepthBlurAmount; // 0x1DD
		::System::Byte _padding15[0x2];
		::System::Single ueDepthBlurAmount; // 0x1E0
		::System::Boolean active_ueDepthBlurRadius; // 0x1E4
		::System::Boolean use_ueDepthBlurRadius; // 0x1E5
		::System::Byte _padding16[0x2];
		::System::Single ueDepthBlurRadius; // 0x1E8
		::System::Boolean active_ueQuality; // 0x1EC
		::System::Boolean use_ueQuality; // 0x1ED
		::System::Byte _padding17[0x2];
		::UnityEngine::Rendering::Universal::DiaphragmDofQuality ueQuality; // 0x1F0
		::System::Boolean active_ueRingCount; // 0x1F4
		::System::Boolean use_ueRingCount; // 0x1F5
		::System::Byte _padding18[0x2];
		::System::Int32 ueRingCount; // 0x1F8
		::System::Boolean active_ueAccumulator; // 0x1FC
		::System::Boolean use_ueAccumulator; // 0x1FD
		::System::Byte _padding19[0x2];
		::UnityEngine::Rendering::Universal::DiaphragmDofAccumulator ueAccumulator; // 0x200
		::System::Boolean active_uePostfilter; // 0x204
		::System::Boolean use_uePostfilter; // 0x205
		::System::Byte _padding20[0x2];
		::UnityEngine::Rendering::Universal::DiaphragmDofPostfilter uePostfilter; // 0x208
		::System::Boolean active_ueGatherBokeh; // 0x20C
		::System::Boolean use_ueGatherBokeh; // 0x20D
		::System::Boolean ueGatherBokeh; // 0x20E
		::System::Boolean active_ueForegroundScatter; // 0x20F
		::System::Boolean use_ueForegroundScatter; // 0x210
		::System::Byte _padding21[0x3];
		::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode ueForegroundScatter; // 0x214
		::System::Boolean active_ueBackgroundScatter; // 0x218
		::System::Boolean use_ueBackgroundScatter; // 0x219
		::System::Byte _padding22[0x2];
		::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode ueBackgroundScatter; // 0x21C
		::System::Boolean active_ueScatterBokeh; // 0x220
		::System::Boolean use_ueScatterBokeh; // 0x221
		::System::Boolean ueScatterBokeh; // 0x222
		::System::Boolean active_ueMaxSpriteRatio; // 0x223
		::System::Boolean use_ueMaxSpriteRatio; // 0x224
		::System::Byte _padding23[0x3];
		::System::Single ueMaxSpriteRatio; // 0x228
		::System::Boolean active_ueScatterMinCocRadius; // 0x22C
		::System::Boolean use_ueScatterMinCocRadius; // 0x22D
		::System::Byte _padding24[0x2];
		::System::Single ueScatterMinCocRadius; // 0x230
		::System::Boolean active_ueNeighborCompareMaxColor; // 0x234
		::System::Boolean use_ueNeighborCompareMaxColor; // 0x235
		::System::Byte _padding25[0x2];
		::System::Single ueNeighborCompareMaxColor; // 0x238
		::System::Boolean active_ueScatterExposureScale; // 0x23C
		::System::Boolean use_ueScatterExposureScale; // 0x23D
		::System::Byte _padding26[0x2];
		::System::Single ueScatterExposureScale; // 0x240
		::System::Boolean active_ueRecombineQuality; // 0x244
		::System::Boolean use_ueRecombineQuality; // 0x245
		::System::Byte _padding27[0x2];
		::System::Int32 ueRecombineQuality; // 0x248
		::System::Boolean active_ueRecombineBokeh; // 0x24C
		::System::Boolean use_ueRecombineBokeh; // 0x24D
		::System::Boolean ueRecombineBokeh; // 0x24E
		::System::Boolean active_ueMinFullresBlurRadius; // 0x24F
		::System::Boolean use_ueMinFullresBlurRadius; // 0x250
		::System::Byte _padding28[0x3];
		::System::Single ueMinFullresBlurRadius; // 0x254
		::System::Boolean active_ueTemporalHighQuality; // 0x258
		::System::Boolean use_ueTemporalHighQuality; // 0x259
		::System::Boolean ueTemporalHighQuality; // 0x25A
		::System::Boolean active_ueMaxForegroundRadius; // 0x25B
		::System::Boolean use_ueMaxForegroundRadius; // 0x25C
		::System::Byte _padding29[0x3];
		::System::Single ueMaxForegroundRadius; // 0x260
		::System::Boolean active_ueMaxBackgroundRadius; // 0x264
		::System::Boolean use_ueMaxBackgroundRadius; // 0x265
		::System::Byte _padding30[0x2];
		::System::Single ueMaxBackgroundRadius; // 0x268
		::System::Boolean active_ueDebugView; // 0x26C
		::System::Boolean use_ueDebugView; // 0x26D
		::System::Byte _padding31[0x2];
		::UnityEngine::Rendering::Universal::DiaphragmDofDebugView ueDebugView; // 0x270
		::System::Byte _padding32[0x4];
		::UnityEngine::Rendering::Universal::DepthOfField* _DepthOfField; // 0x278

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::UnityEngine::Rendering::Universal::DepthOfField* DCDNMDJOBDO(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::DepthOfField*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_DCDNMDJOBDO_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_DEPTHOFFIELDBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
