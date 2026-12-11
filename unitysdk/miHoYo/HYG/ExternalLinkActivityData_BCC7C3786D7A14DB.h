#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ActivityCenterUnlockExternalLinkRsp; }
namespace System { class Action; }
namespace miHoYo::HYG { class ExternalLinkActivityData; }

#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_BCC7C3786D7A14DB_BA055333725B18FB_OFFSET UNITYSDK_OFFSET(0xC3FC770)
#define MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_BCC7C3786D7A14DB__CTOR_OFFSET UNITYSDK_OFFSET(0xC3FBF80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ExternalLinkActivityData_BCC7C3786D7A14DB_TypeDefinitionIndex = 12771;

	class ExternalLinkActivityData_BCC7C3786D7A14DB : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExternalLinkActivityData* BC616BB28EA26010; // 0x10
		::System::Action* B3D271288425E9AB; // 0x18
		::System::UInt32 F4C7DF43F4ABE36F; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_BCC7C3786D7A14DB__CTOR_OFFSET))(this);
		}

		::System::Void BA055333725B18FB(::Proto::ActivityCenterUnlockExternalLinkRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActivityCenterUnlockExternalLinkRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXTERNALLINKACTIVITYDATA_BCC7C3786D7A14DB_BA055333725B18FB_OFFSET))(this, B211F7802949BF11);
		}
	};
}
