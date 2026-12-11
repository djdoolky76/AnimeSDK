#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xAEF7100)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xAEF7120)
#define HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0xAEF7130)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CookCostIngredientByIdExtension___c_TypeDefinitionIndex = 659;

	class CookCostIngredientByIdExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CookCostIngredientByIdExtension___c_TypeDefinitionIndex)->GetStaticField(0xB728, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COOKCOSTINGREDIENTBYIDEXTENSION___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
