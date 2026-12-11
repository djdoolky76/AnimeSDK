#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x82C0690)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82C06D0)
#define PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x82C06E0)

namespace Proto
{
	inline static constexpr unsigned int StarMessagePublishedReplyNotify___c_TypeDefinitionIndex = 28678;

	class StarMessagePublishedReplyNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StarMessagePublishedReplyNotify___c_TypeDefinitionIndex)->GetStaticField(0x21188, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHEDREPLYNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
