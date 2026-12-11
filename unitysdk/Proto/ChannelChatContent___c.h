#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CHANNELCHATCONTENT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F9A780)
#define PROTO_CHANNELCHATCONTENT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6F9A7C0)
#define PROTO_CHANNELCHATCONTENT___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x6F9A7D0)

namespace Proto
{
	inline static constexpr unsigned int ChannelChatContent___c_TypeDefinitionIndex = 35114;

	class ChannelChatContent___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ChannelChatContent___c_TypeDefinitionIndex)->GetStaticField(0x1B7E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATCONTENT___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
