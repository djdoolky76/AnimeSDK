#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BAZZARSHOPGOODS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F99140)
#define PROTO_BAZZARSHOPGOODS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6F99160)
#define PROTO_BAZZARSHOPGOODS___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6F99170)

namespace Proto
{
	inline static constexpr unsigned int BazzarShopGoods___c_TypeDefinitionIndex = 35111;

	class BazzarShopGoods___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BazzarShopGoods___c_TypeDefinitionIndex)->GetStaticField(0x1B7E0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BAZZARSHOPGOODS___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
