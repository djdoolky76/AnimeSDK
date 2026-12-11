#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COINSHOPGOODS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A8BDF0)
#define PROTO_COINSHOPGOODS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A8BE30)
#define PROTO_COINSHOPGOODS___C___CCTOR_B__65_0_OFFSET UNITYSDK_OFFSET(0x6A8BE40)

namespace Proto
{
	inline static constexpr unsigned int CoinShopGoods___c_TypeDefinitionIndex = 33148;

	class CoinShopGoods___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CoinShopGoods___c_TypeDefinitionIndex)->GetStaticField(0x18BD0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__65_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODS___C___CCTOR_B__65_0_OFFSET))(this);
		}
	};
}
