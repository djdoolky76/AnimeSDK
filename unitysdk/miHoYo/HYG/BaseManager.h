#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_BASEMANAGER_CREATE_OFFSET UNITYSDK_OFFSET(0x6B80640)
#define MIHOYO_HYG_BASEMANAGER_LATETICK_OFFSET UNITYSDK_OFFSET(0x6B80790)
#define MIHOYO_HYG_BASEMANAGER_POSTTICK_OFFSET UNITYSDK_OFFSET(0x6B805A0)
#define MIHOYO_HYG_BASEMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0x6B806F0)
#define MIHOYO_HYG_BASEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x6B80590)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BaseManager_TypeDefinitionIndex = 33400;

	class BaseManager : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void PostTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMANAGER_POSTTICK_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMANAGER_CREATE_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMANAGER_TICK_OFFSET))(this);
		}

		::System::Void LateTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BASEMANAGER_LATETICK_OFFSET))(this);
		}
	};
}
