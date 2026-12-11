#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CHECKSCENEPOINTTRANSPORTREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6731FB0)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6731FF0)
#define PROTO_CHECKSCENEPOINTTRANSPORTREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x6732000)

namespace Proto
{
	inline static constexpr unsigned int CheckScenePointTransportReq___c_TypeDefinitionIndex = 31322;

	class CheckScenePointTransportReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CheckScenePointTransportReq___c_TypeDefinitionIndex)->GetStaticField(0x16580, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHECKSCENEPOINTTRANSPORTREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
