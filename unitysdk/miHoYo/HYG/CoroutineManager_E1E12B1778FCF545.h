#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Coroutine; }
namespace miHoYo::HYG { class CoroutineManager; }

#define MIHOYO_HYG_COROUTINEMANAGER_E1E12B1778FCF545_A9C36C6E1B0153BE_OFFSET UNITYSDK_OFFSET(0xB56EE30)
#define MIHOYO_HYG_COROUTINEMANAGER_E1E12B1778FCF545__CTOR_OFFSET UNITYSDK_OFFSET(0xB56E4C0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CoroutineManager_E1E12B1778FCF545_TypeDefinitionIndex = 7958;

	class CoroutineManager_E1E12B1778FCF545 : public ::System::Object
	{
	public:
		::UnityEngine::Coroutine* A4C2B58EBD7CF31B; // 0x10
		::miHoYo::HYG::CoroutineManager* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_E1E12B1778FCF545__CTOR_OFFSET))(this);
		}

		::System::Void A9C36C6E1B0153BE()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_E1E12B1778FCF545_A9C36C6E1B0153BE_OFFSET))(this);
		}
	};
}
