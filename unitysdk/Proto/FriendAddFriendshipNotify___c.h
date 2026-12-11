#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FRIENDADDFRIENDSHIPNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8201F40)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8201F80)
#define PROTO_FRIENDADDFRIENDSHIPNOTIFY___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x8201F90)

namespace Proto
{
	inline static constexpr unsigned int FriendAddFriendshipNotify___c_TypeDefinitionIndex = 28283;

	class FriendAddFriendshipNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FriendAddFriendshipNotify___c_TypeDefinitionIndex)->GetStaticField(0x20E98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDADDFRIENDSHIPNOTIFY___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
