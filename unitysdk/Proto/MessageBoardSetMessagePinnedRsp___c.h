#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B97370)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6B973B0)
#define PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x6B973C0)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardSetMessagePinnedRsp___c_TypeDefinitionIndex = 33455;

	class MessageBoardSetMessagePinnedRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardSetMessagePinnedRsp___c_TypeDefinitionIndex)->GetStaticField(0x197A0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDSETMESSAGEPINNEDRSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
