#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Google::Protobuf { class IMessage; }

#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDREQ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x801CC30)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDREQ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x801CC70)
#define PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDREQ___C___CCTOR_B__38_0_OFFSET UNITYSDK_OFFSET(0x801CC80)

namespace Proto
{
	inline static constexpr unsigned int ActivityCenterClaimCalendarCumulativeRewardReq___c_TypeDefinitionIndex = 40399;

	class ActivityCenterClaimCalendarCumulativeRewardReq___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ActivityCenterClaimCalendarCumulativeRewardReq___c_TypeDefinitionIndex)->GetStaticField(0x20380, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDREQ___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDREQ___C__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::IMessage* __cctor_b__38_0()
		{
			return ((::Google::Protobuf::IMessage*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVITYCENTERCLAIMCALENDARCUMULATIVEREWARDREQ___C___CCTOR_B__38_0_OFFSET))(this);
		}
	};
}
