#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class ADPLHEMNBBK;
class BBIBEFJJBAD;
class CECAKFLGOJN;
class CMHLBGJPBKL;
class DEKEJIOBADL;
class DLBOAGMODNB;
class FOJAEMPDGNN;
class GEFNHBNDCPD;
class IBDEAJGHOGK;
class IJGJIJPEGLL;
class JBPPMPJGHHB;
class JEENDHBPBEJ;
class JOKDNGBHNNA;
class NCLLIKGNGFP;
namespace MoleMole::Config { class ConfigHollowChessboardBGVideo; }
namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine::NAPRenderPipeline0 { class VolumeProfile_NativeSRP; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering::Universal { class AmplifyOcclusion; }
namespace UnityEngine::Rendering::Universal { class ChromaticAberration; }
namespace UnityEngine::Rendering::Universal { class ColorAdjustments; }
namespace UnityEngine::Rendering::Universal { class DepthOfField; }
namespace UnityEngine::Rendering::Universal { class Distortion; }
namespace UnityEngine::Rendering::Universal { class GaussianBlur; }
namespace UnityEngine::Rendering::Universal { class Glitch; }
namespace UnityEngine::Rendering::Universal { class LensDistortion; }
namespace UnityEngine::Rendering::Universal { class Lighting; }
namespace UnityEngine::Rendering::Universal { class NapBloom; }
namespace UnityEngine::Rendering::Universal { class RadialBlur; }
namespace UnityEngine::Rendering::Universal { class ScreenEffects; }
namespace UnityEngine::Rendering::Universal { class Vignette; }

#define MOLEMOLE_CONFIG_ATMOSPHEREDATA_CLOSE_OFFSET UNITYSDK_OFFSET(0x175E2820)
#define MOLEMOLE_CONFIG_ATMOSPHEREDATA_COPYVOLUMETOCONFIG_OFFSET UNITYSDK_OFFSET(0x175E2970)
#define MOLEMOLE_CONFIG_ATMOSPHEREDATA_OPEN_OFFSET UNITYSDK_OFFSET(0x175E26A0)
#define MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_AMPLIFYOCCLUSION_3_1_OFFSET UNITYSDK_OFFSET(0x175E3070)
#define MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_CHROMATICABERRATION_3_6_OFFSET UNITYSDK_OFFSET(0x175E3E60)
#define MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_COLORADJUSTMENTS_3_11_OFFSET UNITYSDK_OFFSET(0x175E4B60)
#define MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_DEPTHOFFIELD_3_7_OFFSET UNITYSDK_OFFSET(0x175E3EF0)
#define MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_DISTORTION_3_2_OFFSET UNITYSDK_OFFSET(0x175E3270)
#define MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_GAUSSIANBLUR_3_12_OFFSET UNITYSDK_OFFSET(0x175E4CF0)
#define MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_GLITCH_3_3_OFFSET UNITYSDK_OFFSET(0x175E3370)
#define MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_LENSDISTORTION_3_8_OFFSET UNITYSDK_OFFSET(0x175E4100)
#define MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_LIGHTING_3_10_OFFSET UNITYSDK_OFFSET(0x175E4850)
#define MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_NAPBLOOM_3_5_OFFSET UNITYSDK_OFFSET(0x175E39F0)
#define MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_RADIALBLUR_3_4_OFFSET UNITYSDK_OFFSET(0x175E37A0)
#define MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_SCREENEFFECTS_3_9_OFFSET UNITYSDK_OFFSET(0x175E4220)
#define MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_VIGNETTE_3_0_OFFSET UNITYSDK_OFFSET(0x175E2FB0)
#define MOLEMOLE_CONFIG_ATMOSPHEREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x175E4DB0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int AtmosphereData_TypeDefinitionIndex = 58098;

	class AtmosphereData : public ::System::Object
	{
	public:
		::System::String* FadeInVoice; // 0x10
		::MoleMole::Config::ConfigHollowChessboardBGVideo* BgVideo; // 0x18
		::UnityEngine::AnimationCurve* FadeOutCurve; // 0x20
		::UnityEngine::AnimationCurve* LightCurve; // 0x28
		::UnityEngine::NAPRenderPipeline0::VolumeProfile_NativeSRP* ProfileSrp; // 0x30
		::System::String* key; // 0x38
		::System::String* FadeOutVoice; // 0x40
		::UnityEngine::AnimationCurve* FadeInCurve; // 0x48
		::System::Boolean ApplyLUTforEmission; // 0x50
		::System::Byte _padding0[0x3];
		::MoleMole::HollowChessboard::HollowChessboardUID ChessboardUid; // 0x54
		::UnityEngine::Vector3 LightAngle; // 0x5C
		::System::Single FadeInLength; // 0x68
		::System::Single FadeOutLength; // 0x6C
		::System::Single LightDuration; // 0x70
		::System::Single BGTVLight; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATMOSPHEREDATA__CTOR_OFFSET))(this);
		}

		::System::Void Open()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATMOSPHEREDATA_OPEN_OFFSET))(this);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATMOSPHEREDATA_CLOSE_OFFSET))(this);
		}

		static ::BBIBEFJJBAD* CopyVolumeToConfig(::UnityEngine::Rendering::Volume* volume)
		{
			return ((::BBIBEFJJBAD*(*)(::UnityEngine::Rendering::Volume*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATMOSPHEREDATA_COPYVOLUMETOCONFIG_OFFSET))(volume);
		}

		static ::IBDEAJGHOGK* _CopyVolumeToConfig_g__CopyVolumeToConfig_Vignette_3_0(::UnityEngine::Rendering::Universal::Vignette* vignette)
		{
			return ((::IBDEAJGHOGK*(*)(::UnityEngine::Rendering::Universal::Vignette*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_VIGNETTE_3_0_OFFSET))(vignette);
		}

		static ::CECAKFLGOJN* _CopyVolumeToConfig_g__CopyVolumeToConfig_AmplifyOcclusion_3_1(::UnityEngine::Rendering::Universal::AmplifyOcclusion* amplifyOcclusion)
		{
			return ((::CECAKFLGOJN*(*)(::UnityEngine::Rendering::Universal::AmplifyOcclusion*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_AMPLIFYOCCLUSION_3_1_OFFSET))(amplifyOcclusion);
		}

		static ::NCLLIKGNGFP* _CopyVolumeToConfig_g__CopyVolumeToConfig_Distortion_3_2(::UnityEngine::Rendering::Universal::Distortion* distortion)
		{
			return ((::NCLLIKGNGFP*(*)(::UnityEngine::Rendering::Universal::Distortion*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_DISTORTION_3_2_OFFSET))(distortion);
		}

		static ::JOKDNGBHNNA* _CopyVolumeToConfig_g__CopyVolumeToConfig_Glitch_3_3(::UnityEngine::Rendering::Universal::Glitch* glitch)
		{
			return ((::JOKDNGBHNNA*(*)(::UnityEngine::Rendering::Universal::Glitch*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_GLITCH_3_3_OFFSET))(glitch);
		}

		static ::JEENDHBPBEJ* _CopyVolumeToConfig_g__CopyVolumeToConfig_RadialBlur_3_4(::UnityEngine::Rendering::Universal::RadialBlur* blur)
		{
			return ((::JEENDHBPBEJ*(*)(::UnityEngine::Rendering::Universal::RadialBlur*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_RADIALBLUR_3_4_OFFSET))(blur);
		}

		static ::IJGJIJPEGLL* _CopyVolumeToConfig_g__CopyVolumeToConfig_NapBloom_3_5(::UnityEngine::Rendering::Universal::NapBloom* bloom)
		{
			return ((::IJGJIJPEGLL*(*)(::UnityEngine::Rendering::Universal::NapBloom*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_NAPBLOOM_3_5_OFFSET))(bloom);
		}

		static ::GEFNHBNDCPD* _CopyVolumeToConfig_g__CopyVolumeToConfig_ChromaticAberration_3_6(::UnityEngine::Rendering::Universal::ChromaticAberration* chromatic)
		{
			return ((::GEFNHBNDCPD*(*)(::UnityEngine::Rendering::Universal::ChromaticAberration*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_CHROMATICABERRATION_3_6_OFFSET))(chromatic);
		}

		static ::CMHLBGJPBKL* _CopyVolumeToConfig_g__CopyVolumeToConfig_DepthOfField_3_7(::UnityEngine::Rendering::Universal::DepthOfField* depth)
		{
			return ((::CMHLBGJPBKL*(*)(::UnityEngine::Rendering::Universal::DepthOfField*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_DEPTHOFFIELD_3_7_OFFSET))(depth);
		}

		static ::DEKEJIOBADL* _CopyVolumeToConfig_g__CopyVolumeToConfig_LensDistortion_3_8(::UnityEngine::Rendering::Universal::LensDistortion* lens)
		{
			return ((::DEKEJIOBADL*(*)(::UnityEngine::Rendering::Universal::LensDistortion*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_LENSDISTORTION_3_8_OFFSET))(lens);
		}

		static ::ADPLHEMNBBK* _CopyVolumeToConfig_g__CopyVolumeToConfig_ScreenEffects_3_9(::UnityEngine::Rendering::Universal::ScreenEffects* screeneffects)
		{
			return ((::ADPLHEMNBBK*(*)(::UnityEngine::Rendering::Universal::ScreenEffects*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_SCREENEFFECTS_3_9_OFFSET))(screeneffects);
		}

		static ::DLBOAGMODNB* _CopyVolumeToConfig_g__CopyVolumeToConfig_Lighting_3_10(::UnityEngine::Rendering::Universal::Lighting* lighting)
		{
			return ((::DLBOAGMODNB*(*)(::UnityEngine::Rendering::Universal::Lighting*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_LIGHTING_3_10_OFFSET))(lighting);
		}

		static ::JBPPMPJGHHB* _CopyVolumeToConfig_g__CopyVolumeToConfig_ColorAdjustments_3_11(::UnityEngine::Rendering::Universal::ColorAdjustments* color)
		{
			return ((::JBPPMPJGHHB*(*)(::UnityEngine::Rendering::Universal::ColorAdjustments*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_COLORADJUSTMENTS_3_11_OFFSET))(color);
		}

		static ::FOJAEMPDGNN* _CopyVolumeToConfig_g__CopyVolumeToConfig_GaussianBlur_3_12(::UnityEngine::Rendering::Universal::GaussianBlur* gaussian)
		{
			return ((::FOJAEMPDGNN*(*)(::UnityEngine::Rendering::Universal::GaussianBlur*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_ATMOSPHEREDATA__COPYVOLUMETOCONFIG_G__COPYVOLUMETOCONFIG_GAUSSIANBLUR_3_12_OFFSET))(gaussian);
		}
	};
}
