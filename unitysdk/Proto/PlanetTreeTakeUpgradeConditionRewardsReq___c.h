#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C5F050)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x7C5F090)
#define PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x7C5F0A0)

namespace Proto
{
	inline static constexpr unsigned int PlanetTreeTakeUpgradeConditionRewardsReq___c_TypeDefinitionIndex = 38456;

	class PlanetTreeTakeUpgradeConditionRewardsReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PlanetTreeTakeUpgradeConditionRewardsReq___c_TypeDefinitionIndex)->GetStaticField(0x1EE98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLANETTREETAKEUPGRADECONDITIONREWARDSREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
