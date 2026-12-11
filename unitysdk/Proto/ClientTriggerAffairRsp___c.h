#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CLIENTTRIGGERAFFAIRRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7487990)
#define PROTO_CLIENTTRIGGERAFFAIRRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74879D0)
#define PROTO_CLIENTTRIGGERAFFAIRRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x74879E0)

namespace Proto
{
	inline static constexpr unsigned int ClientTriggerAffairRsp___c_TypeDefinitionIndex = 37602;

	class ClientTriggerAffairRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ClientTriggerAffairRsp___c_TypeDefinitionIndex)->GetStaticField(0x1E2A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTTRIGGERAFFAIRRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
