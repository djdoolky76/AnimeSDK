#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SHOPITEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x68D8D40)
#define PROTO_SHOPITEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68D8D60)
#define PROTO_SHOPITEM___C___CCTOR_B__101_0_OFFSET UNITYSDK_OFFSET(0x68D8D70)

namespace Proto
{
	inline static constexpr unsigned int ShopItem___c_TypeDefinitionIndex = 32039;

	class ShopItem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ShopItem___c_TypeDefinitionIndex)->GetStaticField(0x18068, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPITEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__101_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPITEM___C___CCTOR_B__101_0_OFFSET))(this);
		}
	};
}
