#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/ActivityCenterData.h"

#define MIHOYO_HYG_BPACTIVITYDATA_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xA828810)
#define MIHOYO_HYG_BPACTIVITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA8289A0)
#define MIHOYO_HYG_BPACTIVITYDATA___IFIXBASEPROXY_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0xA8289B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BpActivityData_TypeDefinitionIndex = 3159;

	class BpActivityData : public ::miHoYo::HYG::ActivityCenterData
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BPACTIVITYDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean IsVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BPACTIVITYDATA_ISVISIBLE_OFFSET))(this);
		}

		::System::Boolean __iFixBaseProxy_IsVisible()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BPACTIVITYDATA___IFIXBASEPROXY_ISVISIBLE_OFFSET))(this);
		}
	};
}
