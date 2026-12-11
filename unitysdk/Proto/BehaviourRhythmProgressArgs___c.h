#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x67BA560)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x67BA5A0)
#define PROTO_BEHAVIOURRHYTHMPROGRESSARGS___C___CCTOR_B__45_0_OFFSET UNITYSDK_OFFSET(0x67BA5B0)

namespace Proto
{
	inline static constexpr unsigned int BehaviourRhythmProgressArgs___c_TypeDefinitionIndex = 26491;

	class BehaviourRhythmProgressArgs___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BehaviourRhythmProgressArgs___c_TypeDefinitionIndex)->GetStaticField(0x16F10, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__45_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMPROGRESSARGS___C___CCTOR_B__45_0_OFFSET))(this);
		}
	};
}
