#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/ModifierInfo.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { class String; }

#define FEBUCCI_UI_CORE_PARSING_TAGRANGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD99D3B0)
#define FEBUCCI_UI_CORE_PARSING_TAGRANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xD98E0D0)

namespace Febucci::UI::Core::Parsing
{
	inline static constexpr unsigned int TagRange_TypeDefinitionIndex = 60172;

	struct alignas(8) TagRange
	{
		::UnityEngine::Vector2Int indexes; // 0x10
		::Il2CppArray<::Febucci::UI::ModifierInfo>* modifiers; // 0x18

		::System::Void _ctor(::UnityEngine::Vector2Int B0EE48ABB95B61A1, ::Il2CppArray<::Febucci::UI::ModifierInfo>* E35A5A6B74C76448)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int, ::Il2CppArray<::Febucci::UI::ModifierInfo>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_TAGRANGE__CTOR_OFFSET))(this, B0EE48ABB95B61A1, E35A5A6B74C76448);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_TAGRANGE_TOSTRING_OFFSET))(this);
		}
	};
}
