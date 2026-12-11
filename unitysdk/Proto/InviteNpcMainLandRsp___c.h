#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_INVITENPCMAINLANDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7151EA0)
#define PROTO_INVITENPCMAINLANDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7151EE0)
#define PROTO_INVITENPCMAINLANDRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x7151EF0)

namespace Proto
{
	inline static constexpr unsigned int InviteNpcMainLandRsp___c_TypeDefinitionIndex = 36078;

	class InviteNpcMainLandRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(InviteNpcMainLandRsp___c_TypeDefinitionIndex)->GetStaticField(0x1CA08, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
