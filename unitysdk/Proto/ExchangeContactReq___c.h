#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_EXCHANGECONTACTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x66D9E70)
#define PROTO_EXCHANGECONTACTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x66D9EB0)
#define PROTO_EXCHANGECONTACTREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x66D9EC0)

namespace Proto
{
	inline static constexpr unsigned int ExchangeContactReq___c_TypeDefinitionIndex = 31093;

	class ExchangeContactReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ExchangeContactReq___c_TypeDefinitionIndex)->GetStaticField(0x165E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXCHANGECONTACTREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
