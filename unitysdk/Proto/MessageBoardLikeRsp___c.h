#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MESSAGEBOARDLIKERSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x663B340)
#define PROTO_MESSAGEBOARDLIKERSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x663B380)
#define PROTO_MESSAGEBOARDLIKERSP___C___CCTOR_B__30_0_OFFSET UNITYSDK_OFFSET(0x663B390)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardLikeRsp___c_TypeDefinitionIndex = 30795;

	class MessageBoardLikeRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardLikeRsp___c_TypeDefinitionIndex)->GetStaticField(0x15A70, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKERSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKERSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__30_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKERSP___C___CCTOR_B__30_0_OFFSET))(this);
		}
	};
}
