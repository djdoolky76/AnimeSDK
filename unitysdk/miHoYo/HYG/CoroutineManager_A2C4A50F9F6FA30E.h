#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Coroutine; }
namespace miHoYo::HYG { class CoroutineManager; }

#define MIHOYO_HYG_COROUTINEMANAGER_A2C4A50F9F6FA30E_FCD8F7893B9D18CD_OFFSET UNITYSDK_OFFSET(0xB56EBC0)
#define MIHOYO_HYG_COROUTINEMANAGER_A2C4A50F9F6FA30E__CTOR_OFFSET UNITYSDK_OFFSET(0xB56E260)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CoroutineManager_A2C4A50F9F6FA30E_TypeDefinitionIndex = 7955;

	class CoroutineManager_A2C4A50F9F6FA30E : public ::System::Object
	{
	public:
		::UnityEngine::Coroutine* A4C2B58EBD7CF31B; // 0x10
		::miHoYo::HYG::CoroutineManager* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_A2C4A50F9F6FA30E__CTOR_OFFSET))(this);
		}

		::System::Void FCD8F7893B9D18CD()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_A2C4A50F9F6FA30E_FCD8F7893B9D18CD_OFFSET))(this);
		}
	};
}
