#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ADFOHGKOGME__CTOR_OFFSET UNITYSDK_OFFSET(0x7ADA10)

inline static constexpr unsigned int ADFOHGKOGME_TypeDefinitionIndex = 46711;

struct alignas(8) ADFOHGKOGME
{
	::UnityEngine::UI::Extension::UILocalizationText* EGFCOHNOFNP; // 0x10
	::System::String* AHAFEJEFGGI; // 0x18

	::System::Void _ctor(::UnityEngine::UI::Extension::UILocalizationText* KDGLIEKCDJB, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*, ::System::String*))((::PBYTE)hIl2Cpp + ADFOHGKOGME__CTOR_OFFSET))(this, KDGLIEKCDJB, GJAIDBBKNBF);
	}
};
