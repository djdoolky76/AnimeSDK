#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define HYGPROTOTOOL_CONDITION_COFFEESHOPORDERFOROTHERCOUNTEXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xC8D1640)
#define HYGPROTOTOOL_CONDITION_COFFEESHOPORDERFOROTHERCOUNTEXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0xC8D1660)
#define HYGPROTOTOOL_CONDITION_COFFEESHOPORDERFOROTHERCOUNTEXTENSION___C___CCTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0xC8D1670)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int CoffeeShopOrderForOtherCountExtension___c_TypeDefinitionIndex = 14743;

	class CoffeeShopOrderForOtherCountExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CoffeeShopOrderForOtherCountExtension___c_TypeDefinitionIndex)->GetStaticField(0xFBC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COFFEESHOPORDERFOROTHERCOUNTEXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COFFEESHOPORDERFOROTHERCOUNTEXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__25_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_COFFEESHOPORDERFOROTHERCOUNTEXTENSION___C___CCTOR_B__25_0_OFFSET))(this);
		}
	};
}
