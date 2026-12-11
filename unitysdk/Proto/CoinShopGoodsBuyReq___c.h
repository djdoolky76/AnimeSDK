#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_COINSHOPGOODSBUYREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FDD9B0)
#define PROTO_COINSHOPGOODSBUYREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6FDD9F0)
#define PROTO_COINSHOPGOODSBUYREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6FDDA00)

namespace Proto
{
	inline static constexpr unsigned int CoinShopGoodsBuyReq___c_TypeDefinitionIndex = 35250;

	class CoinShopGoodsBuyReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CoinShopGoodsBuyReq___c_TypeDefinitionIndex)->GetStaticField(0x1BB08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINSHOPGOODSBUYREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
