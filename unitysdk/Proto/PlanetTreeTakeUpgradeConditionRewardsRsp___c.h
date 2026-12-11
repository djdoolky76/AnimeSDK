#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CC3820)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7CC3860)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7CC3870)

namespace Proto
{
	inline static constexpr unsigned int PlanetTreeTakeUpgradeConditionRewardsRsp___c_TypeDefinitionIndex = 38634;

	class PlanetTreeTakeUpgradeConditionRewardsRsp___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlanetTreeTakeUpgradeConditionRewardsRsp___c_TypeDefinitionIndex)->GetStaticField(0x1EEA8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSRSP___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
