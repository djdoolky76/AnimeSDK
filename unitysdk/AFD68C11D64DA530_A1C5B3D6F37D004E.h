#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcGameCfg.h"

class AFD68C11D64DA530_E9CDEBD74397CA59;

#define AFD68C11D64DA530_A1C5B3D6F37D004E_F94D1BBD2C99DFCF_OFFSET UNITYSDK_OFFSET(0xC888E70)
#define AFD68C11D64DA530_A1C5B3D6F37D004E__CTOR_OFFSET UNITYSDK_OFFSET(0xC887350)

inline static constexpr unsigned int AFD68C11D64DA530_A1C5B3D6F37D004E_TypeDefinitionIndex = 14638;

class AFD68C11D64DA530_A1C5B3D6F37D004E : public ::System::Object
{
public:
	::AFD68C11D64DA530_E9CDEBD74397CA59* E9A0623BF57EBCD1; // 0x10
	::miHoYo::HYG::ExcelData::BNpcGameCfg B555E9EA38E7B30A; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFD68C11D64DA530_A1C5B3D6F37D004E__CTOR_OFFSET))(this);
	}

	::System::Void F94D1BBD2C99DFCF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFD68C11D64DA530_A1C5B3D6F37D004E_F94D1BBD2C99DFCF_OFFSET))(this);
	}
};
