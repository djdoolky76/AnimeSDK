#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LLMDECISIONDATA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x736E2F0)
#define PROTO_LLMDECISIONDATA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x736E310)
#define PROTO_LLMDECISIONDATA___C___CCTOR_B__62_0_OFFSET UNITYSDK_OFFSET(0x736E320)

namespace Proto
{
	inline static constexpr unsigned int LLMDecisionData___c_TypeDefinitionIndex = 27313;

	class LLMDecisionData___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LLMDecisionData___c_TypeDefinitionIndex)->GetStaticField(0x1D988, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__62_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMDECISIONDATA___C___CCTOR_B__62_0_OFFSET))(this);
		}
	};
}
