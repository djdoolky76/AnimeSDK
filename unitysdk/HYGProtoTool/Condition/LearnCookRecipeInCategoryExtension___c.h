#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_LEARNCOOKRECIPEINCATEGORYEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x9F1B330)
#define HYGPROTOTOOL_CONDITION_LEARNCOOKRECIPEINCATEGORYEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x9F1B370)
#define HYGPROTOTOOL_CONDITION_LEARNCOOKRECIPEINCATEGORYEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x9F1B380)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int LearnCookRecipeInCategoryExtension___c_TypeDefinitionIndex = 23396;

	class LearnCookRecipeInCategoryExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LearnCookRecipeInCategoryExtension___c_TypeDefinitionIndex)->GetStaticField(0x9580, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNCOOKRECIPEINCATEGORYEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNCOOKRECIPEINCATEGORYEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNCOOKRECIPEINCATEGORYEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
