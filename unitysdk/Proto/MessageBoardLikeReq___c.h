#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_MESSAGEBOARDLIKEREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EFD0B0)
#define PROTO_MESSAGEBOARDLIKEREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7EFD0F0)
#define PROTO_MESSAGEBOARDLIKEREQ___C___CCTOR_B__26_0_OFFSET UNITYSDK_OFFSET(0x7EFD100)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardLikeReq___c_TypeDefinitionIndex = 39680;

	class MessageBoardLikeReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardLikeReq___c_TypeDefinitionIndex)->GetStaticField(0x1FEC0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKEREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKEREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__26_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKEREQ___C___CCTOR_B__26_0_OFFSET))(this);
		}
	};
}
