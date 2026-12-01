#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/ColorCurvesBehaviour_KELFIPDCCNG.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::NAPRenderPipeline0 { class TextureCurve; }
namespace UnityEngine::Rendering::Universal { class ColorCurves; }

#define MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x1B448600)
#define MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1B449E70)
#define MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1B449EA0)
#define MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x1B448DF0)
#define MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1B449E90)
#define MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_NONDENDEEFJ_OFFSET UNITYSDK_OFFSET(0x1B4488D0)
#define MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x1B448CC0)
#define MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1B449E80)
#define MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1B449910)
#define MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1B449B50)
#define MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1B449E60)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ColorCurvesBehaviour_TypeDefinitionIndex = 80144;

	class ColorCurvesBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::ColorCurvesBehaviour_KELFIPDCCNG _methodParm; // 0x18
		::System::Boolean enabled; // 0xA0
		::System::Boolean active_master; // 0xA1
		::System::Boolean use_master; // 0xA2
		::System::Byte _padding0[0x5];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* master; // 0xA8
		::System::Boolean active_red; // 0xB0
		::System::Boolean use_red; // 0xB1
		::System::Byte _padding1[0x6];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* red; // 0xB8
		::System::Boolean active_green; // 0xC0
		::System::Boolean use_green; // 0xC1
		::System::Byte _padding2[0x6];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* green; // 0xC8
		::System::Boolean active_blue; // 0xD0
		::System::Boolean use_blue; // 0xD1
		::System::Byte _padding3[0x6];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* blue; // 0xD8
		::System::Boolean active_hueVsHue; // 0xE0
		::System::Boolean use_hueVsHue; // 0xE1
		::System::Byte _padding4[0x6];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* hueVsHue; // 0xE8
		::System::Boolean active_hueVsSat; // 0xF0
		::System::Boolean use_hueVsSat; // 0xF1
		::System::Byte _padding5[0x6];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* hueVsSat; // 0xF8
		::System::Boolean active_satVsSat; // 0x100
		::System::Boolean use_satVsSat; // 0x101
		::System::Byte _padding6[0x6];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* satVsSat; // 0x108
		::System::Boolean active_lumVsSat; // 0x110
		::System::Boolean use_lumVsSat; // 0x111
		::System::Byte _padding7[0x6];
		::UnityEngine::NAPRenderPipeline0::TextureCurve* lumVsSat; // 0x118
		::UnityEngine::Rendering::Universal::ColorCurves* _ColorCurves; // 0x120

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::UnityEngine::Rendering::Universal::ColorCurves* NONDENDEEFJ(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::ColorCurves*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_NONDENDEEFJ_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_COLORCURVESBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
