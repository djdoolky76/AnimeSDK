#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERLEAVEGATHERREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8225AB0)
#define PROTO_PLAYERLEAVEGATHERREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8225AF0)
#define PROTO_PLAYERLEAVEGATHERREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x8225B00)

namespace Proto
{
	inline static constexpr unsigned int PlayerLeaveGatherReq___c_TypeDefinitionIndex = 28359;

	class PlayerLeaveGatherReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerLeaveGatherReq___c_TypeDefinitionIndex)->GetStaticField(0x20F48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLEAVEGATHERREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
