#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E06EDAE20E7E4D80.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCfg.h"
#include "unitysdk/A353169142A20400.h"

#define AD846B05C10F2CF6_A01710C8A014EBEC_EE46EAF23AF0142A_OFFSET UNITYSDK_OFFSET(0xB74C180)
#define AD846B05C10F2CF6_A01710C8A014EBEC__CTOR_OFFSET UNITYSDK_OFFSET(0xB74A1E0)

inline static constexpr unsigned int AD846B05C10F2CF6_A01710C8A014EBEC_TypeDefinitionIndex = 8631;

class AD846B05C10F2CF6_A01710C8A014EBEC : public ::System::Object
{
public:
	::miHoYo::HYG::ExcelData::BEntityCfg A8159DA8B996FF9B; // 0x10
	::E06EDAE20E7E4D80 B3A520062982CAA4; // 0x28
	::System::Int32 FCAB0971E1BA63D5; // 0x58
	::UnityEngine::Vector2Int F0C4195D45FF4AC5; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_A01710C8A014EBEC__CTOR_OFFSET))(this);
	}

	::System::Boolean EE46EAF23AF0142A(::A353169142A20400 E441F0D4C9D0A287)
	{
		return ((::System::Boolean(*)(::PVOID, ::A353169142A20400))((::PBYTE)hIl2Cpp + AD846B05C10F2CF6_A01710C8A014EBEC_EE46EAF23AF0142A_OFFSET))(this, E441F0D4C9D0A287);
	}
};
