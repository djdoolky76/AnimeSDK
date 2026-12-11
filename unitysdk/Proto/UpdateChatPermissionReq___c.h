#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_UPDATECHATPERMISSIONREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67C95C0)
#define PROTO_UPDATECHATPERMISSIONREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67C9600)
#define PROTO_UPDATECHATPERMISSIONREQ___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x67C9610)

namespace Proto
{
	inline static constexpr unsigned int UpdateChatPermissionReq___c_TypeDefinitionIndex = 26532;

	class UpdateChatPermissionReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UpdateChatPermissionReq___c_TypeDefinitionIndex)->GetStaticField(0x17268, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECHATPERMISSIONREQ___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
