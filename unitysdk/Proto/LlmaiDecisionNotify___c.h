#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LLMAIDECISIONNOTIFY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A8F690)
#define PROTO_LLMAIDECISIONNOTIFY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x6A8F6D0)
#define PROTO_LLMAIDECISIONNOTIFY___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x6A8F6E0)

namespace Proto
{
	inline static constexpr unsigned int LlmaiDecisionNotify___c_TypeDefinitionIndex = 33159;

	class LlmaiDecisionNotify___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LlmaiDecisionNotify___c_TypeDefinitionIndex)->GetStaticField(0x18D78, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMAIDECISIONNOTIFY___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
