#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/ColorAdjustmentsBehaviour_HEOCBNEKOOG.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering::Universal { class ColorAdjustments; }

#define MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x1AD75F50)
#define MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1AD788F0)
#define MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_DJPBLFOKMLK_OFFSET UNITYSDK_OFFSET(0x1AD76490)
#define MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1AD788D0)
#define MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1AD76A60)
#define MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1AD788E0)
#define MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1AD76880)
#define MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1AD78900)
#define MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1AD77F20)
#define MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1AD78210)
#define MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD78850)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ColorAdjustmentsBehaviour_TypeDefinitionIndex = 89651;

	class ColorAdjustmentsBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::ColorAdjustmentsBehaviour_HEOCBNEKOOG _methodParm; // 0x18
		::System::Boolean enabled; // 0xA0
		::System::Boolean active_sceneExposure; // 0xA1
		::System::Boolean use_sceneExposure; // 0xA2
		::System::Byte _padding0[0x1];
		::System::Single sceneExposure; // 0xA4
		::System::Boolean active_characterExposure; // 0xA8
		::System::Boolean use_characterExposure; // 0xA9
		::System::Byte _padding1[0x2];
		::System::Single characterExposure; // 0xAC
		::System::Boolean active_skyboxExposure; // 0xB0
		::System::Boolean use_skyboxExposure; // 0xB1
		::System::Byte _padding2[0x2];
		::System::Single skyboxExposure; // 0xB4
		::System::Boolean active_postExposure; // 0xB8
		::System::Boolean use_postExposure; // 0xB9
		::System::Byte _padding3[0x2];
		::System::Single postExposure; // 0xBC
		::System::Boolean active_contrast; // 0xC0
		::System::Boolean use_contrast; // 0xC1
		::System::Byte _padding4[0x2];
		::System::Single contrast; // 0xC4
		::System::Boolean active_colorFilter; // 0xC8
		::System::Boolean use_colorFilter; // 0xC9
		::System::Byte _padding5[0x2];
		::UnityEngine::Color colorFilter; // 0xCC
		::System::Boolean active_hueShift; // 0xDC
		::System::Boolean use_hueShift; // 0xDD
		::System::Byte _padding6[0x2];
		::System::Single hueShift; // 0xE0
		::System::Boolean active_saturation; // 0xE4
		::System::Boolean use_saturation; // 0xE5
		::System::Byte _padding7[0x2];
		::System::Single saturation; // 0xE8
		::System::Boolean active_desaturate; // 0xEC
		::System::Boolean use_desaturate; // 0xED
		::System::Byte _padding8[0x2];
		::System::Single desaturate; // 0xF0
		::System::Boolean active_applyLutToSkybox; // 0xF4
		::System::Boolean use_applyLutToSkybox; // 0xF5
		::System::Boolean applyLutToSkybox; // 0xF6
		::System::Boolean active_skySaturation; // 0xF7
		::System::Boolean use_skySaturation; // 0xF8
		::System::Byte _padding9[0x3];
		::System::Single skySaturation; // 0xFC
		::System::Boolean active_skyContrast; // 0x100
		::System::Boolean use_skyContrast; // 0x101
		::System::Byte _padding10[0x2];
		::System::Single skyContrast; // 0x104
		::System::Boolean active_FXLutTexture; // 0x108
		::System::Boolean use_FXLutTexture; // 0x109
		::System::Byte _padding11[0x6];
		::UnityEngine::Texture* FXLutTexture; // 0x110
		::System::Boolean active_FXExposure; // 0x118
		::System::Boolean use_FXExposure; // 0x119
		::System::Byte _padding12[0x2];
		::System::Single FXExposure; // 0x11C
		::System::Boolean active_UseSceneDesaturateMask; // 0x120
		::System::Boolean use_UseSceneDesaturateMask; // 0x121
		::System::Boolean UseSceneDesaturateMask; // 0x122
		::System::Byte _padding13[0x5];
		::UnityEngine::Rendering::Universal::ColorAdjustments* _ColorAdjustments; // 0x128

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::UnityEngine::Rendering::Universal::ColorAdjustments* DJPBLFOKMLK(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::ColorAdjustments*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORADJUSTMENTSBEHAVIOUR_DJPBLFOKMLK_OFFSET))(this, JCFHEPFEJIE);
		}
	};
}
