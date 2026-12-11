#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_FRIENDREQUESTINGUIDSNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A76460)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A764A0)
#define PROTO_FRIENDREQUESTINGUIDSNOTIFY___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6A764B0)

namespace Proto
{
	inline static constexpr unsigned int FriendRequestingUidsNotify___c_TypeDefinitionIndex = 33094;

	class FriendRequestingUidsNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FriendRequestingUidsNotify___c_TypeDefinitionIndex)->GetStaticField(0x18C90, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDREQUESTINGUIDSNOTIFY___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
