#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_GACHAEXCHANGERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A87EE0)
#define PROTO_GACHAEXCHANGERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A87F20)
#define PROTO_GACHAEXCHANGERSP___C___CCTOR_B__58_0_OFFSET UNITYSDK_OFFSET(0x6A87F30)

namespace Proto
{
	inline static constexpr unsigned int GachaExchangeRsp___c_TypeDefinitionIndex = 33140;

	class GachaExchangeRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GachaExchangeRsp___c_TypeDefinitionIndex)->GetStaticField(0x18CA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__58_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAEXCHANGERSP___C___CCTOR_B__58_0_OFFSET))(this);
		}
	};
}
