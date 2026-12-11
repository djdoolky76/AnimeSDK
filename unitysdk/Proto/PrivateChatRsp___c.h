#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PRIVATECHATRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x80B4840)
#define PROTO_PRIVATECHATRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x80B4880)
#define PROTO_PRIVATECHATRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x80B4890)

namespace Proto
{
	inline static constexpr unsigned int PrivateChatRsp___c_TypeDefinitionIndex = 40653;

	class PrivateChatRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PrivateChatRsp___c_TypeDefinitionIndex)->GetStaticField(0x20908, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
