#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOLEMOLE_UISNAKEENDINGANIMSCRIPT_NPOEMCOENLO_GGCJBCGIMFL_OFFSET UNITYSDK_OFFSET(0x9CCE30)
#define MOLEMOLE_UISNAKEENDINGANIMSCRIPT_NPOEMCOENLO__CTOR_OFFSET UNITYSDK_OFFSET(0x9CCE10)

namespace MoleMole
{
	inline static constexpr unsigned int UISnakeEndingAnimScript_NPOEMCOENLO_TypeDefinitionIndex = 100637;

	struct alignas(8) UISnakeEndingAnimScript_NPOEMCOENLO
	{
		::UnityEngine::UI::Extension::UILocalizationText* DOCKAKKAALI; // 0x10
		::System::String* LGAPMOMLMGA; // 0x18
		::System::String* JOMJPEICNFK; // 0x20
		::System::Boolean HAGHIIOLPCG; // 0x28

		::System::Void _ctor(::UnityEngine::UI::Extension::UILocalizationText* KGCEBLMAJAJ, ::System::String* LGAPMOMLMGA, ::System::String* JOMJPEICNFK, ::System::Boolean DDHGMCINAFB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UISNAKEENDINGANIMSCRIPT_NPOEMCOENLO__CTOR_OFFSET))(this, KGCEBLMAJAJ, LGAPMOMLMGA, JOMJPEICNFK, DDHGMCINAFB);
		}

		::System::Void GGCJBCGIMFL(::System::Boolean EMOGFFNNDNA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UISNAKEENDINGANIMSCRIPT_NPOEMCOENLO_GGCJBCGIMFL_OFFSET))(this, EMOGFFNNDNA);
		}
	};
}
