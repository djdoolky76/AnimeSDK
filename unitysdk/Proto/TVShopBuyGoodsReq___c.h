#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TVSHOPBUYGOODSREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CBC650)
#define PROTO_TVSHOPBUYGOODSREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6CBC690)
#define PROTO_TVSHOPBUYGOODSREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6CBC6A0)

namespace Proto
{
	inline static constexpr unsigned int TVShopBuyGoodsReq___c_TypeDefinitionIndex = 34183;

	class TVShopBuyGoodsReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TVShopBuyGoodsReq___c_TypeDefinitionIndex)->GetStaticField(0x1A4E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPBUYGOODSREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
