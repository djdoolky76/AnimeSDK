#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_ADDCTRL_ADDDRIVINGOBJECTS__CTOR_OFFSET UNITYSDK_OFFSET(0xD287930)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AddCtrl_AddDrivingObjects_TypeDefinitionIndex = 17817;

	class AddCtrl_AddDrivingObjects : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* optionalPrefab; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ADDCTRL_ADDDRIVINGOBJECTS__CTOR_OFFSET))(this);
		}
	};
}
