#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FRIENDCHATUNREADNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A6F640)
#define PROTO_FRIENDCHATUNREADNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A6F680)
#define PROTO_FRIENDCHATUNREADNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6A6F690)

namespace Proto
{
	inline static constexpr unsigned int FriendChatUnreadNotify___c_TypeDefinitionIndex = 33078;

	class FriendChatUnreadNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FriendChatUnreadNotify___c_TypeDefinitionIndex)->GetStaticField(0x18C58, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDCHATUNREADNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
