#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COINSHOPGOODSBUYRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x70A6C40)
#define PROTO_COINSHOPGOODSBUYRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x70A6C80)
#define PROTO_COINSHOPGOODSBUYRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x70A6C90)

namespace Proto
{
	inline static constexpr unsigned int CoinShopGoodsBuyRsp___c_TypeDefinitionIndex = 35708;

	class CoinShopGoodsBuyRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CoinShopGoodsBuyRsp___c_TypeDefinitionIndex)->GetStaticField(0x1C5A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
