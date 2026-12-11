#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_BEHAVIOURRHYTHMSETTLEARGS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x707CE80)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x707CEC0)
#define PROTO_BEHAVIOURRHYTHMSETTLEARGS___C___CCTOR_B__49_0_OFFSET UNITYSDK_OFFSET(0x707CED0)

namespace Proto
{
	inline static constexpr unsigned int BehaviourRhythmSettleArgs___c_TypeDefinitionIndex = 35625;

	class BehaviourRhythmSettleArgs___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BehaviourRhythmSettleArgs___c_TypeDefinitionIndex)->GetStaticField(0x1BF98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__49_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURRHYTHMSETTLEARGS___C___CCTOR_B__49_0_OFFSET))(this);
		}
	};
}
