#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_CLOSECOINPANEL_INVOKE_OFFSET UNITYSDK_OFFSET(0xACF15E0)
#define MIHOYO_HYG_PERFORMANCE_CLOSECOINPANEL__CTOR_OFFSET UNITYSDK_OFFSET(0xACF16D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CloseCoinPanel_TypeDefinitionIndex = 4929;

	class CloseCoinPanel : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CLOSECOINPANEL__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CLOSECOINPANEL_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
