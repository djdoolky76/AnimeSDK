#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Coroutine; }
namespace miHoYo::HYG { class CoroutineManager; }

#define MIHOYO_HYG_COROUTINEMANAGER_F0D3A8D6F06BF8C1_A68F6DBD6C24C816_OFFSET UNITYSDK_OFFSET(0xB56EAF0)
#define MIHOYO_HYG_COROUTINEMANAGER_F0D3A8D6F06BF8C1__CTOR_OFFSET UNITYSDK_OFFSET(0xB56D620)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CoroutineManager_F0D3A8D6F06BF8C1_TypeDefinitionIndex = 7954;

	class CoroutineManager_F0D3A8D6F06BF8C1 : public ::System::Object
	{
	public:
		::UnityEngine::Coroutine* A4C2B58EBD7CF31B; // 0x10
		::miHoYo::HYG::CoroutineManager* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_F0D3A8D6F06BF8C1__CTOR_OFFSET))(this);
		}

		::System::Void A68F6DBD6C24C816()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_F0D3A8D6F06BF8C1_A68F6DBD6C24C816_OFFSET))(this);
		}
	};
}
