#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_CHATCHANNELGROUPINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C1FD60)
#define PROTO_CHATCHANNELGROUPINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6C1FDA0)
#define PROTO_CHATCHANNELGROUPINFO___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x6C1FDB0)

namespace Proto
{
	inline static constexpr unsigned int ChatChannelGroupInfo___c_TypeDefinitionIndex = 33766;

	class ChatChannelGroupInfo___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ChatChannelGroupInfo___c_TypeDefinitionIndex)->GetStaticField(0x19CB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELGROUPINFO___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
