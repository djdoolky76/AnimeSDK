#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Febucci/UI/Core/Parsing/TagRange.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { class String; }

#define FEBUCCI_UI_CORE_PARSING_REGIONBASE__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD98DFE0)
#define FEBUCCI_UI_CORE_PARSING_REGIONBASE__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD98DFF0)
#define FEBUCCI_UI_CORE_PARSING_REGIONBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xD98DF90)

namespace Febucci::UI::Core::Parsing
{
	inline static constexpr unsigned int RegionBase_TypeDefinitionIndex = 60085;

	class RegionBase : public ::System::Object
	{
	public:
		::System::String* tagId; // 0x10
		::Il2CppArray<::Febucci::UI::Core::Parsing::TagRange>* ranges; // 0x18

		::System::Void _ctor(::System::String* FB421A126CA35979)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_REGIONBASE__CTOR_OFFSET))(this, FB421A126CA35979);
		}

		::System::Void _ctor_1(::System::String* FB421A126CA35979, ::Il2CppArray<::Febucci::UI::Core::Parsing::TagRange>* EC65114A4D4DE218)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::Febucci::UI::Core::Parsing::TagRange>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_REGIONBASE__CTOR_1_OFFSET))(this, FB421A126CA35979, EC65114A4D4DE218);
		}

		::System::Void _ctor_2(::System::String* FB421A126CA35979, ::Il2CppArray<::UnityEngine::Vector2Int>* EC65114A4D4DE218)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + FEBUCCI_UI_CORE_PARSING_REGIONBASE__CTOR_2_OFFSET))(this, FB421A126CA35979, EC65114A4D4DE218);
		}
	};
}
