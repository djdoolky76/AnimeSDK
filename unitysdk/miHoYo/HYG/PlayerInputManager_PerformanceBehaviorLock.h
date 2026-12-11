#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_PLAYERINPUTMANAGER_PERFORMANCEBEHAVIORLOCK_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x892C100)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_PERFORMANCEBEHAVIORLOCK_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x892C110)
#define MIHOYO_HYG_PLAYERINPUTMANAGER_PERFORMANCEBEHAVIORLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x892AE90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerInputManager_PerformanceBehaviorLock_TypeDefinitionIndex = 19767;

	class PlayerInputManager_PerformanceBehaviorLock : public ::System::Object
	{
	public:
		::System::Boolean _IsLocked_k__BackingField; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_PERFORMANCEBEHAVIORLOCK__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_PERFORMANCEBEHAVIORLOCK_GET_ISLOCKED_OFFSET))(this);
		}

		::System::Void set_IsLocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_PERFORMANCEBEHAVIORLOCK_SET_ISLOCKED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
