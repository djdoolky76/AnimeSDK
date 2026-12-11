#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Coroutine; }
namespace miHoYo::HYG { class CoroutineManager; }

#define MIHOYO_HYG_COROUTINEMANAGER_FF75B7A443BBCDF9_ABBFE588A89A454F_OFFSET UNITYSDK_OFFSET(0xB56EAC0)
#define MIHOYO_HYG_COROUTINEMANAGER_FF75B7A443BBCDF9__CTOR_OFFSET UNITYSDK_OFFSET(0xB56CC70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CoroutineManager_FF75B7A443BBCDF9_TypeDefinitionIndex = 7953;

	class CoroutineManager_FF75B7A443BBCDF9 : public ::System::Object
	{
	public:
		::miHoYo::HYG::CoroutineManager* BC616BB28EA26010; // 0x10
		::UnityEngine::Coroutine* A4C2B58EBD7CF31B; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_FF75B7A443BBCDF9__CTOR_OFFSET))(this);
		}

		::System::Void ABBFE588A89A454F()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_FF75B7A443BBCDF9_ABBFE588A89A454F_OFFSET))(this);
		}
	};
}
