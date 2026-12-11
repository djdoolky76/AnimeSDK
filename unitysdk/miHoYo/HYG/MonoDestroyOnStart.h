#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_MONODESTROYONSTART_START_OFFSET UNITYSDK_OFFSET(0x9AC0150)
#define MIHOYO_HYG_MONODESTROYONSTART__CTOR_OFFSET UNITYSDK_OFFSET(0x9AC0130)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MonoDestroyOnStart_TypeDefinitionIndex = 2294;

	class MonoDestroyOnStart : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean destroyOnPC; // 0x20
		::System::Boolean destroyOnMobile; // 0x21

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONODESTROYONSTART__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MONODESTROYONSTART_START_OFFSET))(this);
		}
	};
}
