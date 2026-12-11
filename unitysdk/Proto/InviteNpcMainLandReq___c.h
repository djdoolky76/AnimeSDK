#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_INVITENPCMAINLANDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x813EEA0)
#define PROTO_INVITENPCMAINLANDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x813EEE0)
#define PROTO_INVITENPCMAINLANDREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x813EEF0)

namespace Proto
{
	inline static constexpr unsigned int InviteNpcMainLandReq___c_TypeDefinitionIndex = 27817;

	class InviteNpcMainLandReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(InviteNpcMainLandReq___c_TypeDefinitionIndex)->GetStaticField(0x20A28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INVITENPCMAINLANDREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
