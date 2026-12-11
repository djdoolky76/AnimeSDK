#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_SOCIALFRIENDINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A42620)
#define PROTO_SOCIALFRIENDINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A42640)
#define PROTO_SOCIALFRIENDINFO___C___CCTOR_B__61_0_OFFSET UNITYSDK_OFFSET(0x6A42650)

namespace Proto
{
	inline static constexpr unsigned int SocialFriendInfo___c_TypeDefinitionIndex = 32957;

	class SocialFriendInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SocialFriendInfo___c_TypeDefinitionIndex)->GetStaticField(0x18F20, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__61_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALFRIENDINFO___C___CCTOR_B__61_0_OFFSET))(this);
		}
	};
}
