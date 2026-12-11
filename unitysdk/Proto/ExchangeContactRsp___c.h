#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_EXCHANGECONTACTRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CD59C0)
#define PROTO_EXCHANGECONTACTRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7CD5A00)
#define PROTO_EXCHANGECONTACTRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7CD5A10)

namespace Proto
{
	inline static constexpr unsigned int ExchangeContactRsp___c_TypeDefinitionIndex = 38686;

	class ExchangeContactRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ExchangeContactRsp___c_TypeDefinitionIndex)->GetStaticField(0x1F1C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
