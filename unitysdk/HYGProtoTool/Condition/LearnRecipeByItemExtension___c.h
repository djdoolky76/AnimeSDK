#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xCF7F6E0)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xCF7F700)
#define HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0xCF7F710)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int LearnRecipeByItemExtension___c_TypeDefinitionIndex = 16983;

	class LearnRecipeByItemExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LearnRecipeByItemExtension___c_TypeDefinitionIndex)->GetStaticField(0x10508, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_LEARNRECIPEBYITEMEXTENSION___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
