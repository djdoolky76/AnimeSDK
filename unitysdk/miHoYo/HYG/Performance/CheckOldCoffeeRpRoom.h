#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_CHECKOLDCOFFEERPROOM_INVOKE_OFFSET UNITYSDK_OFFSET(0xC3CF980)
#define MIHOYO_HYG_PERFORMANCE_CHECKOLDCOFFEERPROOM__CTOR_OFFSET UNITYSDK_OFFSET(0xC3CF900)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int CheckOldCoffeeRpRoom_TypeDefinitionIndex = 12701;

	class CheckOldCoffeeRpRoom : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::Boolean _waiting; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 _timer; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CHECKOLDCOFFEERPROOM__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_CHECKOLDCOFFEERPROOM_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}
	};
}
