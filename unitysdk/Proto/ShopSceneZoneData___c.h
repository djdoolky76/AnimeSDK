#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SHOPSCENEZONEDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x666D160)
#define PROTO_SHOPSCENEZONEDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x666D1A0)
#define PROTO_SHOPSCENEZONEDATA___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x666D1B0)

namespace Proto
{
	inline static constexpr unsigned int ShopSceneZoneData___c_TypeDefinitionIndex = 30908;

	class ShopSceneZoneData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ShopSceneZoneData___c_TypeDefinitionIndex)->GetStaticField(0x162A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPSCENEZONEDATA___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
