#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/System/Object.h"

#define FNHGJGNGLIG_FPOMNCILIGD_JHHIGBLFDGK_OFFSET UNITYSDK_OFFSET(0x17EE54D0)
#define FNHGJGNGLIG_FPOMNCILIGD__CTOR_OFFSET UNITYSDK_OFFSET(0x17EE54C0)

inline static constexpr unsigned int FNHGJGNGLIG_FPOMNCILIGD_TypeDefinitionIndex = 95981;

class FNHGJGNGLIG_FPOMNCILIGD : public ::System::Object
{
public:
	::MoleMole::ESystemSettingType OPELFPGAEOE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_FPOMNCILIGD__CTOR_OFFSET))(this);
	}

	::System::Void JHHIGBLFDGK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNHGJGNGLIG_FPOMNCILIGD_JHHIGBLFDGK_OFFSET))(this);
	}
};
