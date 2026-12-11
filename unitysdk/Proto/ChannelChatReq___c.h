#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CHANNELCHATREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67D0F50)
#define PROTO_CHANNELCHATREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67D0F90)
#define PROTO_CHANNELCHATREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x67D0FA0)

namespace Proto
{
	inline static constexpr unsigned int ChannelChatReq___c_TypeDefinitionIndex = 26550;

	class ChannelChatReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ChannelChatReq___c_TypeDefinitionIndex)->GetStaticField(0x16F50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANNELCHATREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
