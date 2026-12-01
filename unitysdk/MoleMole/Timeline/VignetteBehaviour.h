#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/MoleMole/Timeline/VignetteBehaviour_DPCGGEDKGIO.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class Vignette; }

#define MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_AEAMPFGCKAL_OFFSET UNITYSDK_OFFSET(0x17A88210)
#define MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x17A87FB0)
#define MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x17A89600)
#define MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x17A895D0)
#define MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x17A886D0)
#define MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x17A895E0)
#define MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x17A88600)
#define MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x17A895F0)
#define MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x17A89010)
#define MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x17A891F0)
#define MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x17A89590)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int VignetteBehaviour_TypeDefinitionIndex = 79693;

	class VignetteBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::VignetteBehaviour_DPCGGEDKGIO _methodParm; // 0x18
		::System::Boolean enabled; // 0x50
		::System::Boolean active_color; // 0x51
		::System::Boolean use_color; // 0x52
		::System::Byte _padding0[0x1];
		::UnityEngine::Color color; // 0x54
		::System::Boolean active_center; // 0x64
		::System::Boolean use_center; // 0x65
		::System::Byte _padding1[0x2];
		::UnityEngine::Vector2 center; // 0x68
		::System::Boolean active_intensity; // 0x70
		::System::Boolean use_intensity; // 0x71
		::System::Byte _padding2[0x2];
		::System::Single intensity; // 0x74
		::System::Boolean active_smoothness; // 0x78
		::System::Boolean use_smoothness; // 0x79
		::System::Byte _padding3[0x2];
		::System::Single smoothness; // 0x7C
		::System::Boolean active_rounded; // 0x80
		::System::Boolean use_rounded; // 0x81
		::System::Boolean rounded; // 0x82
		::System::Byte _padding4[0x5];
		::UnityEngine::Rendering::Universal::Vignette* _Vignette; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::UnityEngine::Rendering::Universal::Vignette* AEAMPFGCKAL(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::Vignette*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_AEAMPFGCKAL_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_VIGNETTEBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
