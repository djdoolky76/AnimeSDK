#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigEntityScreenEffectBase.h"
#include "unitysdk/MoleMole/Config/ScreenEffectFieldHandleType.h"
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

namespace MoleMole::Config { class ScreenEffectBool; }
namespace MoleMole::Config { class ScreenEffectFloat; }

#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETAPERTURE_OFFSET UNITYSDK_OFFSET(0x175EBD00)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETBLADECOUNT_OFFSET UNITYSDK_OFFSET(0x175EBD80)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETBLADECURVATURE_OFFSET UNITYSDK_OFFSET(0x175EBE00)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETBLADEROTATION_OFFSET UNITYSDK_OFFSET(0x175EBE80)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETBLURQUALITY_OFFSET UNITYSDK_OFFSET(0x175EC000)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETDEBUGMODE_OFFSET UNITYSDK_OFFSET(0x175EB9A0)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETDISCARDNEARCOC_OFFSET UNITYSDK_OFFSET(0x175EBF00)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETDOFORDERCONFIG_OFFSET UNITYSDK_OFFSET(0x175EC170)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETFOCALLENGTH_OFFSET UNITYSDK_OFFSET(0x175EBC80)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETFOCUSDISTANCE_OFFSET UNITYSDK_OFFSET(0x175EBC00)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETFORCENODEFAULTDOF_OFFSET UNITYSDK_OFFSET(0x175EBF80)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETGAUSSIANEND_OFFSET UNITYSDK_OFFSET(0x175EBA90)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETGAUSSIANMAXRADIUS_OFFSET UNITYSDK_OFFSET(0x175EBB10)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETGAUSSIANSTART_OFFSET UNITYSDK_OFFSET(0x175EBA10)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETHIGHQUALITYBOKEH_OFFSET UNITYSDK_OFFSET(0x175EC070)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETHIGHQUALITYSAMPLING_OFFSET UNITYSDK_OFFSET(0x175EBB90)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETMODE_OFFSET UNITYSDK_OFFSET(0x175EB930)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETRESOLUTIONADAPTIVEBOKEH_OFFSET UNITYSDK_OFFSET(0x175EC0F0)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEACCUMULATOR_OFFSET UNITYSDK_OFFSET(0x175EC5C0)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEBACKGROUNDSCATTER_OFFSET UNITYSDK_OFFSET(0x175EC790)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEBLADECOUNT_OFFSET UNITYSDK_OFFSET(0x175EC350)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEDEBUGVIEW_OFFSET UNITYSDK_OFFSET(0x175ECD80)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEDEPTHBLURAMOUNT_OFFSET UNITYSDK_OFFSET(0x175EC3D0)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEDEPTHBLURRADIUS_OFFSET UNITYSDK_OFFSET(0x175EC450)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEFOCALLENGTHSOURCE_OFFSET UNITYSDK_OFFSET(0x175EC1E0)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEFOREGROUNDSCATTER_OFFSET UNITYSDK_OFFSET(0x175EC720)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEGATHERBOKEH_OFFSET UNITYSDK_OFFSET(0x175EC6A0)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEMAXBACKGROUNDRADIUS_OFFSET UNITYSDK_OFFSET(0x175ECD00)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEMAXFOREGROUNDRADIUS_OFFSET UNITYSDK_OFFSET(0x175ECC80)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEMAXSPRITERATIO_OFFSET UNITYSDK_OFFSET(0x175EC880)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEMINFSTOP_OFFSET UNITYSDK_OFFSET(0x175EC2D0)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEMINFULLRESBLURRADIUS_OFFSET UNITYSDK_OFFSET(0x175ECB80)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUENEIGHBORCOMPAREMAXCOLOR_OFFSET UNITYSDK_OFFSET(0x175EC980)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEPOSTFILTER_OFFSET UNITYSDK_OFFSET(0x175EC630)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEQUALITY_OFFSET UNITYSDK_OFFSET(0x175EC4D0)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUERECOMBINEBOKEH_OFFSET UNITYSDK_OFFSET(0x175ECB00)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUERECOMBINEQUALITY_OFFSET UNITYSDK_OFFSET(0x175ECA80)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUERINGCOUNT_OFFSET UNITYSDK_OFFSET(0x175EC540)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUESCATTERBOKEH_OFFSET UNITYSDK_OFFSET(0x175EC800)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUESCATTEREXPOSURESCALE_OFFSET UNITYSDK_OFFSET(0x175ECA00)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUESCATTERMINCOCRADIUS_OFFSET UNITYSDK_OFFSET(0x175EC900)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUESENSORWIDTH_OFFSET UNITYSDK_OFFSET(0x175EC250)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUETEMPORALHIGHQUALITY_OFFSET UNITYSDK_OFFSET(0x175ECC00)
#define MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0x175ECDF0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigEntityDepthOfFieldEffect_TypeDefinitionIndex = 51708;

	class ConfigEntityDepthOfFieldEffect : public ::MoleMole::Config::ConfigEntityScreenEffectBase
	{
	public:
		::MoleMole::Config::ScreenEffectFloat* gaussianMaxRadius; // 0x40
		::MoleMole::Config::ScreenEffectFloat* ueSensorWidth; // 0x48
		::MoleMole::Config::ScreenEffectFloat* ueScatterExposureScale; // 0x50
		::MoleMole::Config::ScreenEffectFloat* ueMinFullresBlurRadius; // 0x58
		::MoleMole::Config::ScreenEffectFloat* ueNeighborCompareMaxColor; // 0x60
		::MoleMole::Config::ScreenEffectFloat* focalLength; // 0x68
		::MoleMole::Config::ScreenEffectFloat* ueRingCount; // 0x70
		::MoleMole::Config::ScreenEffectBool* resolutionAdaptiveBokeh; // 0x78
		::MoleMole::Config::ScreenEffectBool* ueRecombineBokeh; // 0x80
		::MoleMole::Config::ScreenEffectBool* forceNoDefaultDof; // 0x88
		::MoleMole::Config::ScreenEffectFloat* ueDepthBlurAmount; // 0x90
		::MoleMole::Config::ScreenEffectBool* ueTemporalHighQuality; // 0x98
		::MoleMole::Config::ScreenEffectFloat* ueMaxBackgroundRadius; // 0xA0
		::MoleMole::Config::ScreenEffectFloat* ueMinFstop; // 0xA8
		::MoleMole::Config::ScreenEffectFloat* bladeRotation; // 0xB0
		::MoleMole::Config::ScreenEffectBool* ueScatterBokeh; // 0xB8
		::MoleMole::Config::ScreenEffectFloat* ueMaxForegroundRadius; // 0xC0
		::MoleMole::Config::ScreenEffectFloat* gaussianStart; // 0xC8
		::MoleMole::Config::ScreenEffectBool* discardNearCoc; // 0xD0
		::MoleMole::Config::ScreenEffectFloat* ueDepthBlurRadius; // 0xD8
		::MoleMole::Config::ScreenEffectFloat* ueScatterMinCocRadius; // 0xE0
		::MoleMole::Config::ScreenEffectFloat* focusDistance; // 0xE8
		::MoleMole::Config::ScreenEffectFloat* aperture; // 0xF0
		::MoleMole::Config::ScreenEffectFloat* ueBladeCount; // 0xF8
		::MoleMole::Config::ScreenEffectBool* highQualityBokeh; // 0x100
		::MoleMole::Config::ScreenEffectFloat* ueMaxSpriteRatio; // 0x108
		::MoleMole::Config::ScreenEffectFloat* bladeCount; // 0x110
		::MoleMole::Config::ScreenEffectBool* ueGatherBokeh; // 0x118
		::MoleMole::Config::ScreenEffectFloat* ueRecombineQuality; // 0x120
		::MoleMole::Config::ScreenEffectFloat* bladeCurvature; // 0x128
		::MoleMole::Config::ScreenEffectFloat* gaussianEnd; // 0x130
		::MoleMole::Config::ScreenEffectFieldHandleType gaussianEndHandleType; // 0x138
		::MoleMole::Config::ScreenEffectFieldHandleType ueMinFstopHandleType; // 0x13C
		::MoleMole::Config::ScreenEffectFieldHandleType ueGatherBokehHandleType; // 0x140
		::MoleMole::Config::ScreenEffectFieldHandleType forceNoDefaultDofHandleType; // 0x144
		::UnityEngine::Rendering::Universal::DofOrderConfig dofOrderConfig; // 0x148
		::MoleMole::Config::ScreenEffectFieldHandleType ueSensorWidthHandleType; // 0x14C
		::MoleMole::Config::ScreenEffectFieldHandleType ueRingCountHandleType; // 0x150
		::MoleMole::Config::ScreenEffectFieldHandleType bladeCurvatureHandleType; // 0x154
		::MoleMole::Config::ScreenEffectFieldHandleType resolutionAdaptiveBokehHandleType; // 0x158
		::MoleMole::Config::ScreenEffectFieldHandleType apertureHandleType; // 0x15C
		::UnityEngine::Rendering::Universal::DiaphragmDofFocalLengthSource ueFocalLengthSource; // 0x160
		::MoleMole::Config::ScreenEffectFieldHandleType highQualityBokehHandleType; // 0x164
		::UnityEngine::Rendering::Universal::DofBlurQuality blurQuality; // 0x168
		::MoleMole::Config::ScreenEffectFieldHandleType dofOrderConfigHandleType; // 0x16C
		::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode ueForegroundScatter; // 0x170
		::MoleMole::Config::ScreenEffectFieldHandleType ueMaxForegroundRadiusHandleType; // 0x174
		::UnityEngine::Rendering::Universal::DiaphragmDofDebugView ueDebugView; // 0x178
		::MoleMole::Config::ScreenEffectFieldHandleType uePostfilterHandleType; // 0x17C
		::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode ueBackgroundScatter; // 0x180
		::MoleMole::Config::ScreenEffectFieldHandleType ueScatterMinCocRadiusHandleType; // 0x184
		::MoleMole::Config::ScreenEffectFieldHandleType ueRecombineQualityHandleType; // 0x188
		::MoleMole::Config::ScreenEffectFieldHandleType ueMaxBackgroundRadiusHandleType; // 0x18C
		::MoleMole::Config::ScreenEffectFieldHandleType ueDepthBlurAmountHandleType; // 0x190
		::MoleMole::Config::ScreenEffectFieldHandleType gaussianStartHandleType; // 0x194
		::MoleMole::Config::ScreenEffectFieldHandleType bladeRotationHandleType; // 0x198
		::UnityEngine::Rendering::Universal::DiaphragmDofQuality ueQuality; // 0x19C
		::MoleMole::Config::ScreenEffectFieldHandleType ueScatterBokehHandleType; // 0x1A0
		::MoleMole::Config::ScreenEffectFieldHandleType gaussianMaxRadiusHandleType; // 0x1A4
		::MoleMole::Config::ScreenEffectFieldHandleType ueQualityHandleType; // 0x1A8
		::MoleMole::Config::ScreenEffectFieldHandleType modeHandleType; // 0x1AC
		::MoleMole::Config::ScreenEffectFieldHandleType highQualitySamplingHandleType; // 0x1B0
		::MoleMole::Config::ScreenEffectFieldHandleType ueAccumulatorHandleType; // 0x1B4
		::MoleMole::Config::ScreenEffectFieldHandleType ueScatterExposureScaleHandleType; // 0x1B8
		::UnityEngine::Rendering::Universal::DiaphragmDofAccumulator ueAccumulator; // 0x1BC
		::MoleMole::Config::ScreenEffectFieldHandleType ueTemporalHighQualityHandleType; // 0x1C0
		::MoleMole::Config::ScreenEffectFieldHandleType bladeCountHandleType; // 0x1C4
		::MoleMole::Config::ScreenEffectFieldHandleType ueDebugViewHandleType; // 0x1C8
		::MoleMole::Config::ScreenEffectFieldHandleType focusDistanceHandleType; // 0x1CC
		::MoleMole::Config::ScreenEffectFieldHandleType ueBackgroundScatterHandleType; // 0x1D0
		::MoleMole::Config::ScreenEffectFieldHandleType ueMinFullresBlurRadiusHandleType; // 0x1D4
		::MoleMole::Config::ScreenEffectFieldHandleType blurQualityHandleType; // 0x1D8
		::UnityEngine::Rendering::Universal::DiaphragmDofPostfilter uePostfilter; // 0x1DC
		::MoleMole::Config::ScreenEffectFieldHandleType ueBladeCountHandleType; // 0x1E0
		::System::Boolean highQualitySampling; // 0x1E4
		::System::Byte _padding0[0x3];
		::MoleMole::Config::ScreenEffectFieldHandleType focalLengthHandleType; // 0x1E8
		::UnityEngine::Rendering::Universal::DofDebugMode debugMode; // 0x1EC
		::UnityEngine::Rendering::Universal::DepthOfFieldMode mode; // 0x1F0
		::MoleMole::Config::ScreenEffectFieldHandleType discardNearCocHandleType; // 0x1F4
		::MoleMole::Config::ScreenEffectFieldHandleType debugModeHandleType; // 0x1F8
		::MoleMole::Config::ScreenEffectFieldHandleType ueFocalLengthSourceHandleType; // 0x1FC
		::MoleMole::Config::ScreenEffectFieldHandleType ueMaxSpriteRatioHandleType; // 0x200
		::MoleMole::Config::ScreenEffectFieldHandleType ueRecombineBokehHandleType; // 0x204
		::MoleMole::Config::ScreenEffectFieldHandleType ueNeighborCompareMaxColorHandleType; // 0x208
		::MoleMole::Config::ScreenEffectFieldHandleType ueDepthBlurRadiusHandleType; // 0x20C
		::MoleMole::Config::ScreenEffectFieldHandleType ueForegroundScatterHandleType; // 0x210

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::DepthOfFieldMode GetMode(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::UnityEngine::Rendering::Universal::DepthOfFieldMode(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETMODE_OFFSET))(this, curTime, realHoldTime);
		}

		::UnityEngine::Rendering::Universal::DofDebugMode GetDebugMode(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::UnityEngine::Rendering::Universal::DofDebugMode(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETDEBUGMODE_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetGaussianStart(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETGAUSSIANSTART_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetGaussianEnd(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETGAUSSIANEND_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetGaussianMaxRadius(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETGAUSSIANMAXRADIUS_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Boolean GetHighQualitySampling(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETHIGHQUALITYSAMPLING_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetFocusDistance(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETFOCUSDISTANCE_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetFocalLength(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETFOCALLENGTH_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetAperture(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETAPERTURE_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Int32 GetBladeCount(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETBLADECOUNT_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetBladeCurvature(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETBLADECURVATURE_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetBladeRotation(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETBLADEROTATION_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Boolean GetDiscardNearCoc(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETDISCARDNEARCOC_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Boolean GetForceNoDefaultDof(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETFORCENODEFAULTDOF_OFFSET))(this, curTime, realHoldTime);
		}

		::UnityEngine::Rendering::Universal::DofBlurQuality GetBlurQuality(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::UnityEngine::Rendering::Universal::DofBlurQuality(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETBLURQUALITY_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Boolean GetHighQualityBokeh(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETHIGHQUALITYBOKEH_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Boolean GetResolutionAdaptiveBokeh(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETRESOLUTIONADAPTIVEBOKEH_OFFSET))(this, curTime, realHoldTime);
		}

		::UnityEngine::Rendering::Universal::DofOrderConfig GetDofOrderConfig(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::UnityEngine::Rendering::Universal::DofOrderConfig(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETDOFORDERCONFIG_OFFSET))(this, curTime, realHoldTime);
		}

		::UnityEngine::Rendering::Universal::DiaphragmDofFocalLengthSource GetUeFocalLengthSource(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::UnityEngine::Rendering::Universal::DiaphragmDofFocalLengthSource(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEFOCALLENGTHSOURCE_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetUeSensorWidth(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUESENSORWIDTH_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetUeMinFstop(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEMINFSTOP_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Int32 GetUeBladeCount(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEBLADECOUNT_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetUeDepthBlurAmount(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEDEPTHBLURAMOUNT_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetUeDepthBlurRadius(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEDEPTHBLURRADIUS_OFFSET))(this, curTime, realHoldTime);
		}

		::UnityEngine::Rendering::Universal::DiaphragmDofQuality GetUeQuality(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::UnityEngine::Rendering::Universal::DiaphragmDofQuality(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEQUALITY_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Int32 GetUeRingCount(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUERINGCOUNT_OFFSET))(this, curTime, realHoldTime);
		}

		::UnityEngine::Rendering::Universal::DiaphragmDofAccumulator GetUeAccumulator(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::UnityEngine::Rendering::Universal::DiaphragmDofAccumulator(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEACCUMULATOR_OFFSET))(this, curTime, realHoldTime);
		}

		::UnityEngine::Rendering::Universal::DiaphragmDofPostfilter GetUePostfilter(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::UnityEngine::Rendering::Universal::DiaphragmDofPostfilter(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEPOSTFILTER_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Boolean GetUeGatherBokeh(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEGATHERBOKEH_OFFSET))(this, curTime, realHoldTime);
		}

		::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode GetUeForegroundScatter(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEFOREGROUNDSCATTER_OFFSET))(this, curTime, realHoldTime);
		}

		::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode GetUeBackgroundScatter(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::UnityEngine::Rendering::Universal::DiaphragmDofScatterMode(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEBACKGROUNDSCATTER_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Boolean GetUeScatterBokeh(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUESCATTERBOKEH_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetUeMaxSpriteRatio(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEMAXSPRITERATIO_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetUeScatterMinCocRadius(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUESCATTERMINCOCRADIUS_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetUeNeighborCompareMaxColor(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUENEIGHBORCOMPAREMAXCOLOR_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetUeScatterExposureScale(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUESCATTEREXPOSURESCALE_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Int32 GetUeRecombineQuality(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUERECOMBINEQUALITY_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Boolean GetUeRecombineBokeh(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUERECOMBINEBOKEH_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetUeMinFullresBlurRadius(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEMINFULLRESBLURRADIUS_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Boolean GetUeTemporalHighQuality(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUETEMPORALHIGHQUALITY_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetUeMaxForegroundRadius(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEMAXFOREGROUNDRADIUS_OFFSET))(this, curTime, realHoldTime);
		}

		::System::Single GetUeMaxBackgroundRadius(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEMAXBACKGROUNDRADIUS_OFFSET))(this, curTime, realHoldTime);
		}

		::UnityEngine::Rendering::Universal::DiaphragmDofDebugView GetUeDebugView(::System::Single curTime, ::System::Single realHoldTime)
		{
			return ((::UnityEngine::Rendering::Universal::DiaphragmDofDebugView(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGENTITYDEPTHOFFIELDEFFECT_GETUEDEBUGVIEW_OFFSET))(this, curTime, realHoldTime);
		}
	};
}
