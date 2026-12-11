#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MESSAGEBOARDCANCELLIKEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6828160)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x68281A0)
#define PROTO_MESSAGEBOARDCANCELLIKEREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x68281B0)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardCancelLikeReq___c_TypeDefinitionIndex = 26731;

	class MessageBoardCancelLikeReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardCancelLikeReq___c_TypeDefinitionIndex)->GetStaticField(0x17058, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDCANCELLIKEREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
