#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/UI/RedPointType.h"
#include "unitysdk/miHoYo/HYG/ActivityCenterData.h"

#define MIHOYO_HYG_SECRETSANTAACTIVITYDATA_GETCURRENTPHASESLOTMASK_OFFSET UNITYSDK_OFFSET(0xA74EE50)
#define MIHOYO_HYG_SECRETSANTAACTIVITYDATA_GETCURRENTPHASESLOT_OFFSET UNITYSDK_OFFSET(0xA74F490)
#define MIHOYO_HYG_SECRETSANTAACTIVITYDATA_GETNOTIFYREDDOTTYPE_OFFSET UNITYSDK_OFFSET(0xA74ECD0)
#define MIHOYO_HYG_SECRETSANTAACTIVITYDATA_HASUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0xA74EF10)
#define MIHOYO_HYG_SECRETSANTAACTIVITYDATA_ISTRACKINGTASKGROUPCOMPLETE_OFFSET UNITYSDK_OFFSET(0xA74F0B0)
#define MIHOYO_HYG_SECRETSANTAACTIVITYDATA_ONOPENACTIVITYPAGE_OFFSET UNITYSDK_OFFSET(0xA74F3D0)
#define MIHOYO_HYG_SECRETSANTAACTIVITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA74F620)
#define MIHOYO_HYG_SECRETSANTAACTIVITYDATA___IFIXBASEPROXY_GETNOTIFYREDDOTTYPE_OFFSET UNITYSDK_OFFSET(0xA74ECC0)
#define MIHOYO_HYG_SECRETSANTAACTIVITYDATA___IFIXBASEPROXY_HASUNCLAIMEDREWARD_OFFSET UNITYSDK_OFFSET(0xA74F630)
#define MIHOYO_HYG_SECRETSANTAACTIVITYDATA___IFIXBASEPROXY_ONOPENACTIVITYPAGE_OFFSET UNITYSDK_OFFSET(0xA74EF00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SecretSantaActivityData_TypeDefinitionIndex = 2872;

	class SecretSantaActivityData : public ::miHoYo::HYG::ActivityCenterData
	{
	public:
		// static const ::System::UInt32 InvalidRedDotSlot = 0xFFFFFFFF; // 0x0
		// static const ::System::UInt32 SubmitPhaseRedDotSlot = 0x0; // 0x0
		// static const ::System::UInt32 ClaimPhaseRedDotSlot = 0x1; // 0x0
		// static const ::System::UInt32 ExchangeClaimTrackingId = 0x18; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECRETSANTAACTIVITYDATA__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::UI::RedPointType __iFixBaseProxy_GetNotifyRedDotType()
		{
			return ((::miHoYo::HYG::UI::RedPointType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECRETSANTAACTIVITYDATA___IFIXBASEPROXY_GETNOTIFYREDDOTTYPE_OFFSET))(this);
		}

		::miHoYo::HYG::UI::RedPointType GetNotifyRedDotType()
		{
			return ((::miHoYo::HYG::UI::RedPointType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECRETSANTAACTIVITYDATA_GETNOTIFYREDDOTTYPE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_OnOpenActivityPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECRETSANTAACTIVITYDATA___IFIXBASEPROXY_ONOPENACTIVITYPAGE_OFFSET))(this);
		}

		::System::Boolean HasUnclaimedReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECRETSANTAACTIVITYDATA_HASUNCLAIMEDREWARD_OFFSET))(this);
		}

		::System::Void OnOpenActivityPage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECRETSANTAACTIVITYDATA_ONOPENACTIVITYPAGE_OFFSET))(this);
		}

		::System::UInt32 GetCurrentPhaseSlotMask()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECRETSANTAACTIVITYDATA_GETCURRENTPHASESLOTMASK_OFFSET))(this);
		}

		static ::System::Boolean IsTrackingTaskGroupComplete(::System::UInt32 AAA7BE7EF638AD2E)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECRETSANTAACTIVITYDATA_ISTRACKINGTASKGROUPCOMPLETE_OFFSET))(AAA7BE7EF638AD2E);
		}

		static ::System::UInt32 GetCurrentPhaseSlot()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECRETSANTAACTIVITYDATA_GETCURRENTPHASESLOT_OFFSET))();
		}

		::System::Boolean __iFixBaseProxy_HasUnclaimedReward()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SECRETSANTAACTIVITYDATA___IFIXBASEPROXY_HASUNCLAIMEDREWARD_OFFSET))(this);
		}
	};
}
