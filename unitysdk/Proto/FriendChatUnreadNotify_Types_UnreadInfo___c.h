#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A6F5B0)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A6F5F0)
#define PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6A6F600)

namespace Proto
{
	inline static constexpr unsigned int FriendChatUnreadNotify_Types_UnreadInfo___c_TypeDefinitionIndex = 33074;

	class FriendChatUnreadNotify_Types_UnreadInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FriendChatUnreadNotify_Types_UnreadInfo___c_TypeDefinitionIndex)->GetStaticField(0x18C68, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY_TYPES_UNREADINFO___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
