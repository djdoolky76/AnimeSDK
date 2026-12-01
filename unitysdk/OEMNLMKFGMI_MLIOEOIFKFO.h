#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/System/Object.h"

class OEMNLMKFGMI_MHGJCJIAFPA;

#define OEMNLMKFGMI_MLIOEOIFKFO_BFCAOLBJDLI_OFFSET UNITYSDK_OFFSET(0xC95F7B0)
#define OEMNLMKFGMI_MLIOEOIFKFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC95F7A0)

inline static constexpr unsigned int OEMNLMKFGMI_MLIOEOIFKFO_TypeDefinitionIndex = 42480;

class OEMNLMKFGMI_MLIOEOIFKFO : public ::System::Object
{
public:
	::OEMNLMKFGMI_MHGJCJIAFPA* JOKIHLJDNPP; // 0x10
	::MoleMole::HollowChessboard::HollowCell IGDADEKCFMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMNLMKFGMI_MLIOEOIFKFO__CTOR_OFFSET))(this);
	}

	::System::Void BFCAOLBJDLI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEMNLMKFGMI_MLIOEOIFKFO_BFCAOLBJDLI_OFFSET))(this);
	}
};
