#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BIdCfg.h"

namespace System { class String; }

#define FA171ADF8D187C1F_A140C5A6A2DA2D42_E684E199F69B970C_OFFSET UNITYSDK_OFFSET(0xB7A4140)
#define FA171ADF8D187C1F_A140C5A6A2DA2D42__CTOR_OFFSET UNITYSDK_OFFSET(0xB7A4130)

inline static constexpr unsigned int FA171ADF8D187C1F_A140C5A6A2DA2D42_TypeDefinitionIndex = 8763;

class FA171ADF8D187C1F_A140C5A6A2DA2D42 : public ::System::Object
{
public:
	::miHoYo::HYG::ExcelData::BIdCfg AA53656A73EE4BD7; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A140C5A6A2DA2D42__CTOR_OFFSET))(this);
	}

	::System::String* E684E199F69B970C()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FA171ADF8D187C1F_A140C5A6A2DA2D42_E684E199F69B970C_OFFSET))(this);
	}
};
