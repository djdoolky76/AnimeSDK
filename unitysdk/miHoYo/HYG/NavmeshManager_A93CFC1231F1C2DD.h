#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AsyncOperation; }

#define MIHOYO_HYG_NAVMESHMANAGER_A93CFC1231F1C2DD_E5015811638F7841_OFFSET UNITYSDK_OFFSET(0xB0E6930)
#define MIHOYO_HYG_NAVMESHMANAGER_A93CFC1231F1C2DD__CTOR_OFFSET UNITYSDK_OFFSET(0xB0E6920)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavmeshManager_A93CFC1231F1C2DD_TypeDefinitionIndex = 6260;

	class NavmeshManager_A93CFC1231F1C2DD : public ::System::Object
	{
	public:
		::UnityEngine::AsyncOperation* AB15D141AA907F63; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_A93CFC1231F1C2DD__CTOR_OFFSET))(this);
		}

		::System::Boolean E5015811638F7841()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_A93CFC1231F1C2DD_E5015811638F7841_OFFSET))(this);
		}
	};
}
