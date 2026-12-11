#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTasks/GameplayTaskHandle.h"

#define FB70DA074CF9004C_A9BA22FCFC463F3E_OFFSET UNITYSDK_OFFSET(0x8D5B450)

inline static constexpr unsigned int FB70DA074CF9004C_TypeDefinitionIndex = 21157;

class FB70DA074CF9004C : public ::System::Object
{
public:
	static ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle A9BA22FCFC463F3E(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle BF834F5665C88EA2, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle E127E220E7FA5ED0, ::System::Boolean AB9F44252F946B09)
	{
		return ((::miHoYo::HYG::GameplayTasks::GameplayTaskHandle(*)(::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::miHoYo::HYG::GameplayTasks::GameplayTaskHandle, ::System::Boolean))((::PBYTE)hIl2Cpp + FB70DA074CF9004C_A9BA22FCFC463F3E_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, AB9F44252F946B09);
	}
};
