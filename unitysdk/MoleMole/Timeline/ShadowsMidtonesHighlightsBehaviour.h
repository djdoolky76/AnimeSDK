#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Timeline/PostProcessBehaviourBase.h"
#include "unitysdk/MoleMole/Timeline/ShadowsMidtonesHighlightsBehaviour_HDNPAGCEPLK.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Playables/Playable.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Rendering::Universal { class ShadowsMidtonesHighlights; }

#define MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET UNITYSDK_OFFSET(0x14779300)
#define MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_DCKCKIGEEML_OFFSET UNITYSDK_OFFSET(0x1477AC50)
#define MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_GHGHLICNNDB_OFFSET UNITYSDK_OFFSET(0x1477AC70)
#define MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_GNHMLCMEBIM_OFFSET UNITYSDK_OFFSET(0x14779AE0)
#define MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_JDNCLJFCENB_OFFSET UNITYSDK_OFFSET(0x147795E0)
#define MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_LOOGOEIKLKI_OFFSET UNITYSDK_OFFSET(0x1477AC80)
#define MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET UNITYSDK_OFFSET(0x147799D0)
#define MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_OOIABPNKOFI_OFFSET UNITYSDK_OFFSET(0x1477AC60)
#define MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_PROCESSFRAME_OFFSET UNITYSDK_OFFSET(0x1477A500)
#define MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1477A720)
#define MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x1477AC00)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int ShadowsMidtonesHighlightsBehaviour_TypeDefinitionIndex = 59513;

	class ShadowsMidtonesHighlightsBehaviour : public ::MoleMole::Timeline::PostProcessBehaviourBase
	{
	public:
		::MoleMole::Timeline::ShadowsMidtonesHighlightsBehaviour_HDNPAGCEPLK _methodParm; // 0x18
		::System::Boolean enabled; // 0x78
		::System::Boolean active_shadows; // 0x79
		::System::Boolean use_shadows; // 0x7A
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector4 shadows; // 0x7C
		::System::Boolean active_midtones; // 0x8C
		::System::Boolean use_midtones; // 0x8D
		::System::Byte _padding1[0x2];
		::UnityEngine::Vector4 midtones; // 0x90
		::System::Boolean active_highlights; // 0xA0
		::System::Boolean use_highlights; // 0xA1
		::System::Byte _padding2[0x2];
		::UnityEngine::Vector4 highlights; // 0xA4
		::System::Boolean active_shadowsStart; // 0xB4
		::System::Boolean use_shadowsStart; // 0xB5
		::System::Byte _padding3[0x2];
		::System::Single shadowsStart; // 0xB8
		::System::Boolean active_shadowsEnd; // 0xBC
		::System::Boolean use_shadowsEnd; // 0xBD
		::System::Byte _padding4[0x2];
		::System::Single shadowsEnd; // 0xC0
		::System::Boolean active_highlightsStart; // 0xC4
		::System::Boolean use_highlightsStart; // 0xC5
		::System::Byte _padding5[0x2];
		::System::Single highlightsStart; // 0xC8
		::System::Boolean active_highlightsEnd; // 0xCC
		::System::Boolean use_highlightsEnd; // 0xCD
		::System::Byte _padding6[0x2];
		::System::Single highlightsEnd; // 0xD0
		::System::Byte _padding7[0x4];
		::UnityEngine::Rendering::Universal::ShadowsMidtonesHighlights* _ShadowsMidtonesHighlights; // 0xD8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void CopyValueFromComp(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_COPYVALUEFROMCOMP_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void OnPlayableDestroy(::UnityEngine::Playables::Playable BCHJBMHGNIM)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_ONPLAYABLEDESTROY_OFFSET))(this, BCHJBMHGNIM);
		}

		::System::Void ProcessFrame(::System::Object* JCFHEPFEJIE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_PROCESSFRAME_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void SetValue(::System::String* ILGCCLCKLBP, ::System::Single HPMPJDFOHEE)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_SETVALUE_OFFSET))(this, ILGCCLCKLBP, HPMPJDFOHEE);
		}

		::UnityEngine::Rendering::Universal::ShadowsMidtonesHighlights* JDNCLJFCENB(::System::Object* JCFHEPFEJIE)
		{
			return ((::UnityEngine::Rendering::Universal::ShadowsMidtonesHighlights*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_JDNCLJFCENB_OFFSET))(this, JCFHEPFEJIE);
		}

		::System::Void DCKCKIGEEML(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_DCKCKIGEEML_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void GNHMLCMEBIM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_GNHMLCMEBIM_OFFSET))(this);
		}

		::System::Void OOIABPNKOFI(::System::String* JHCNJMPAMGC, ::System::Single HKHKMBJKEBI)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_OOIABPNKOFI_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
		}

		::System::Void GHGHLICNNDB(::UnityEngine::Playables::Playable JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Playables::Playable))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_GHGHLICNNDB_OFFSET))(this, JHCNJMPAMGC);
		}

		::System::Void LOOGOEIKLKI(::System::Object* JHCNJMPAMGC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_SHADOWSMIDTONESHIGHLIGHTSBEHAVIOUR_LOOGOEIKLKI_OFFSET))(this, JHCNJMPAMGC);
		}
	};
}
