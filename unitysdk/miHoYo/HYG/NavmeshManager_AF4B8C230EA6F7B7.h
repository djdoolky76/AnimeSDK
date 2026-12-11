#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class AsyncOperation; }

#define MIHOYO_HYG_NAVMESHMANAGER_AF4B8C230EA6F7B7_B64E32B50041CF4A_OFFSET UNITYSDK_OFFSET(0xB0E6960)
#define MIHOYO_HYG_NAVMESHMANAGER_AF4B8C230EA6F7B7__CTOR_OFFSET UNITYSDK_OFFSET(0xB0E6950)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NavmeshManager_AF4B8C230EA6F7B7_TypeDefinitionIndex = 6261;

	class NavmeshManager_AF4B8C230EA6F7B7 : public ::System::Object
	{
	public:
		::UnityEngine::AsyncOperation* AB15D141AA907F63; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_AF4B8C230EA6F7B7__CTOR_OFFSET))(this);
		}

		::System::Boolean B64E32B50041CF4A()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NAVMESHMANAGER_AF4B8C230EA6F7B7_B64E32B50041CF4A_OFFSET))(this);
		}
	};
}
