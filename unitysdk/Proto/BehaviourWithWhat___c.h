#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BEHAVIOURWITHWHAT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BE7860)
#define PROTO_BEHAVIOURWITHWHAT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7BE78A0)
#define PROTO_BEHAVIOURWITHWHAT___C___CCTOR_B__37_0_OFFSET UNITYSDK_OFFSET(0x7BE78B0)

namespace Proto
{
	inline static constexpr unsigned int BehaviourWithWhat___c_TypeDefinitionIndex = 38155;

	class BehaviourWithWhat___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BehaviourWithWhat___c_TypeDefinitionIndex)->GetStaticField(0x1EA28, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__37_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT___C___CCTOR_B__37_0_OFFSET))(this);
		}
	};
}
