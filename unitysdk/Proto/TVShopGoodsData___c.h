#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_TVSHOPGOODSDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6753900)
#define PROTO_TVSHOPGOODSDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6753920)
#define PROTO_TVSHOPGOODSDATA___C___CCTOR_B__69_0_OFFSET UNITYSDK_OFFSET(0x6753930)

namespace Proto
{
	inline static constexpr unsigned int TVShopGoodsData___c_TypeDefinitionIndex = 31418;

	class TVShopGoodsData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TVShopGoodsData___c_TypeDefinitionIndex)->GetStaticField(0x16D60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__69_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TVSHOPGOODSDATA___C___CCTOR_B__69_0_OFFSET))(this);
		}
	};
}
