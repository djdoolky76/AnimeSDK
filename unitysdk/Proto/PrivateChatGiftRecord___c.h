#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PRIVATECHATGIFTRECORD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x74CE250)
#define PROTO_PRIVATECHATGIFTRECORD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x74CE290)
#define PROTO_PRIVATECHATGIFTRECORD___C___CCTOR_B__50_0_OFFSET UNITYSDK_OFFSET(0x74CE2A0)

namespace Proto
{
	inline static constexpr unsigned int PrivateChatGiftRecord___c_TypeDefinitionIndex = 37773;

	class PrivateChatGiftRecord___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PrivateChatGiftRecord___c_TypeDefinitionIndex)->GetStaticField(0x1E470, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__50_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIVATECHATGIFTRECORD___C___CCTOR_B__50_0_OFFSET))(this);
		}
	};
}
