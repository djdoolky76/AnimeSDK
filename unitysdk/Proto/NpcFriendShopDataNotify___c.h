#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_NPCFRIENDSHOPDATANOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7485DA0)
#define PROTO_NPCFRIENDSHOPDATANOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7485DE0)
#define PROTO_NPCFRIENDSHOPDATANOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x7485DF0)

namespace Proto
{
	inline static constexpr unsigned int NpcFriendShopDataNotify___c_TypeDefinitionIndex = 37593;

	class NpcFriendShopDataNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcFriendShopDataNotify___c_TypeDefinitionIndex)->GetStaticField(0x1E3B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATANOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATANOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFRIENDSHOPDATANOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
