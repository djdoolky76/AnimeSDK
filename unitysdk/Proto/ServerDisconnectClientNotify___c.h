#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SERVERDISCONNECTCLIENTNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D0DA70)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7D0DAB0)
#define PROTO_SERVERDISCONNECTCLIENTNOTIFY___C___CCTOR_B__42_0_OFFSET UNITYSDK_OFFSET(0x7D0DAC0)

namespace Proto
{
	inline static constexpr unsigned int ServerDisconnectClientNotify___c_TypeDefinitionIndex = 38808;

	class ServerDisconnectClientNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ServerDisconnectClientNotify___c_TypeDefinitionIndex)->GetStaticField(0x1F368, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__42_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SERVERDISCONNECTCLIENTNOTIFY___C___CCTOR_B__42_0_OFFSET))(this);
		}
	};
}
