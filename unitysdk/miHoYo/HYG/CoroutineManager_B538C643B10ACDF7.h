#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Coroutine; }
namespace miHoYo::HYG { class CoroutineManager; }

#define MIHOYO_HYG_COROUTINEMANAGER_B538C643B10ACDF7_F7762D18A3B13398_OFFSET UNITYSDK_OFFSET(0xB56ED60)
#define MIHOYO_HYG_COROUTINEMANAGER_B538C643B10ACDF7__CTOR_OFFSET UNITYSDK_OFFSET(0xB56DCF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CoroutineManager_B538C643B10ACDF7_TypeDefinitionIndex = 7957;

	class CoroutineManager_B538C643B10ACDF7 : public ::System::Object
	{
	public:
		::UnityEngine::Coroutine* A4C2B58EBD7CF31B; // 0x10
		::miHoYo::HYG::CoroutineManager* BC616BB28EA26010; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_B538C643B10ACDF7__CTOR_OFFSET))(this);
		}

		::System::Void F7762D18A3B13398()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_B538C643B10ACDF7_F7762D18A3B13398_OFFSET))(this);
		}
	};
}
