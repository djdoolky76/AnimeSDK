#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TVSHOPALLGOODSDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D95BC0)
#define PROTO_TVSHOPALLGOODSDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D95BE0)
#define PROTO_TVSHOPALLGOODSDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x7D95BF0)

namespace Proto
{
	inline static constexpr unsigned int TVShopAllGoodsData___c_TypeDefinitionIndex = 39137;

	class TVShopAllGoodsData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TVShopAllGoodsData___c_TypeDefinitionIndex)->GetStaticField(0x1F798, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPALLGOODSDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
