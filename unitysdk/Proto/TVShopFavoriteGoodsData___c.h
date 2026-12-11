#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TVSHOPFAVORITEGOODSDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x65D82D0)
#define PROTO_TVSHOPFAVORITEGOODSDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x65D82F0)
#define PROTO_TVSHOPFAVORITEGOODSDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x65D8300)

namespace Proto
{
	inline static constexpr unsigned int TVShopFavoriteGoodsData___c_TypeDefinitionIndex = 30524;

	class TVShopFavoriteGoodsData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TVShopFavoriteGoodsData___c_TypeDefinitionIndex)->GetStaticField(0x15C30, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPFAVORITEGOODSDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
