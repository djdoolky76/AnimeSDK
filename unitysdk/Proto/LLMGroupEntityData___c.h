#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LLMGROUPENTITYDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x697FF80)
#define PROTO_LLMGROUPENTITYDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x697FFC0)
#define PROTO_LLMGROUPENTITYDATA___C___CCTOR_B__33_0_OFFSET UNITYSDK_OFFSET(0x697FFD0)

namespace Proto
{
	inline static constexpr unsigned int LLMGroupEntityData___c_TypeDefinitionIndex = 32441;

	class LLMGroupEntityData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LLMGroupEntityData___c_TypeDefinitionIndex)->GetStaticField(0x183A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__33_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMGROUPENTITYDATA___C___CCTOR_B__33_0_OFFSET))(this);
		}
	};
}
