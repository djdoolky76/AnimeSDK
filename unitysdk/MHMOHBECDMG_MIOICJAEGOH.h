#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MHMOHBECDMG_MIOICJAEGOH_BENMOFPDMEL_OFFSET UNITYSDK_OFFSET(0x12763680)
#define MHMOHBECDMG_MIOICJAEGOH_BEPJMPLIOHD_OFFSET UNITYSDK_OFFSET(0x12763670)
#define MHMOHBECDMG_MIOICJAEGOH_GGPIDOGNBHJ_OFFSET UNITYSDK_OFFSET(0x12763690)
#define MHMOHBECDMG_MIOICJAEGOH_JDLEGCGPJEI_OFFSET UNITYSDK_OFFSET(0x12763660)
#define MHMOHBECDMG_MIOICJAEGOH__CTOR_OFFSET UNITYSDK_OFFSET(0x12763650)

inline static constexpr unsigned int MHMOHBECDMG_MIOICJAEGOH_TypeDefinitionIndex = 71026;

class MHMOHBECDMG_MIOICJAEGOH : public ::System::Object
{
public:
	::System::Boolean OOJMOPDHGDJ; // 0x10
	::System::Boolean DKNCFHJNEJD; // 0x11

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_MIOICJAEGOH__CTOR_OFFSET))(this);
	}

	::System::Boolean JDLEGCGPJEI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_MIOICJAEGOH_JDLEGCGPJEI_OFFSET))(this);
	}

	::System::Void BEPJMPLIOHD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_MIOICJAEGOH_BEPJMPLIOHD_OFFSET))(this);
	}

	::System::Void BENMOFPDMEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_MIOICJAEGOH_BENMOFPDMEL_OFFSET))(this);
	}

	::System::Boolean GGPIDOGNBHJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHMOHBECDMG_MIOICJAEGOH_GGPIDOGNBHJ_OFFSET))(this);
	}
};
