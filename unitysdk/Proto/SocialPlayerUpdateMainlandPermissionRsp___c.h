#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x80B28A0)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x80B28E0)
#define PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x80B28F0)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerUpdateMainlandPermissionRsp___c_TypeDefinitionIndex = 40647;

	class SocialPlayerUpdateMainlandPermissionRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerUpdateMainlandPermissionRsp___c_TypeDefinitionIndex)->GetStaticField(0x20930, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERUPDATEMAINLANDPERMISSIONRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
