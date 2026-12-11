#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CHATCHANNELWORLD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x82AD900)
#define PROTO_CHATCHANNELWORLD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x82AD940)
#define PROTO_CHATCHANNELWORLD___C___CCTOR_B__29_0_OFFSET UNITYSDK_OFFSET(0x82AD950)

namespace Proto
{
	inline static constexpr unsigned int ChatChannelWorld___c_TypeDefinitionIndex = 28637;

	class ChatChannelWorld___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ChatChannelWorld___c_TypeDefinitionIndex)->GetStaticField(0x21060, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__29_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD___C___CCTOR_B__29_0_OFFSET))(this);
		}
	};
}
