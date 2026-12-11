#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LLMAIINTERVIEWREPLYREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6956770)
#define PROTO_LLMAIINTERVIEWREPLYREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x69567B0)
#define PROTO_LLMAIINTERVIEWREPLYREQ___C___CCTOR_B__34_0_OFFSET UNITYSDK_OFFSET(0x69567C0)

namespace Proto
{
	inline static constexpr unsigned int LlmaiInterviewReplyReq___c_TypeDefinitionIndex = 32338;

	class LlmaiInterviewReplyReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LlmaiInterviewReplyReq___c_TypeDefinitionIndex)->GetStaticField(0x183C8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__34_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIINTERVIEWREPLYREQ___C___CCTOR_B__34_0_OFFSET))(this);
		}
	};
}
