#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_STARMESSAGEREPLYRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x8281850)
#define PROTO_STARMESSAGEREPLYRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x8281890)
#define PROTO_STARMESSAGEREPLYRSP___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x82818A0)

namespace Proto
{
	inline static constexpr unsigned int StarMessageReplyRsp___c_TypeDefinitionIndex = 28561;

	class StarMessageReplyRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StarMessageReplyRsp___c_TypeDefinitionIndex)->GetStaticField(0x21190, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEREPLYRSP___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
