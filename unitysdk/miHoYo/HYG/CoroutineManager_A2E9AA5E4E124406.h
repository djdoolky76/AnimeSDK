#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Coroutine; }
namespace miHoYo::HYG { class CoroutineManager; }

#define MIHOYO_HYG_COROUTINEMANAGER_A2E9AA5E4E124406_A6E2279F7540AC97_OFFSET UNITYSDK_OFFSET(0xB56EC90)
#define MIHOYO_HYG_COROUTINEMANAGER_A2E9AA5E4E124406__CTOR_OFFSET UNITYSDK_OFFSET(0xB56EA00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CoroutineManager_A2E9AA5E4E124406_TypeDefinitionIndex = 7956;

	class CoroutineManager_A2E9AA5E4E124406 : public ::System::Object
	{
	public:
		::UnityEngine::Coroutine* A4C2B58EBD7CF31B; // 0x10
		::miHoYo::HYG::CoroutineManager* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_A2E9AA5E4E124406__CTOR_OFFSET))(this);
		}

		::System::Void A6E2279F7540AC97()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_A2E9AA5E4E124406_A6E2279F7540AC97_OFFSET))(this);
		}
	};
}
