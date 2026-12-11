#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_LLMENTITY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C3FFD0)
#define PROTO_LLMENTITY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7C40010)
#define PROTO_LLMENTITY___C___CCTOR_B__44_0_OFFSET UNITYSDK_OFFSET(0x7C40020)

namespace Proto
{
	inline static constexpr unsigned int LlmEntity___c_TypeDefinitionIndex = 38361;

	class LlmEntity___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LlmEntity___c_TypeDefinitionIndex)->GetStaticField(0x1EAE0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTITY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__44_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITY___C___CCTOR_B__44_0_OFFSET))(this);
		}
	};
}
