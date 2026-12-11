#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6926A20)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6926A60)
#define PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6926A70)

namespace Proto
{
	inline static constexpr unsigned int PlayerActivityFriendSendFlowerExtension___c_TypeDefinitionIndex = 32200;

	class PlayerActivityFriendSendFlowerExtension___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlayerActivityFriendSendFlowerExtension___c_TypeDefinitionIndex)->GetStaticField(0x17F00, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERACTIVITYFRIENDSENDFLOWEREXTENSION___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
