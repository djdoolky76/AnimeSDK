#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MESSAGEBOARDADDMESSAGERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x73C8E80)
#define PROTO_MESSAGEBOARDADDMESSAGERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x73C8EC0)
#define PROTO_MESSAGEBOARDADDMESSAGERSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x73C8ED0)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardAddMessageRsp___c_TypeDefinitionIndex = 37209;

	class MessageBoardAddMessageRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardAddMessageRsp___c_TypeDefinitionIndex)->GetStaticField(0x1DDD8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDADDMESSAGERSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
