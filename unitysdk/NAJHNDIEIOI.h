#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PPIELFNCOMP.h"

class FCLBJEMOCFP;

#define NAJHNDIEIOI_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x193BF470)
#define NAJHNDIEIOI_INFPHDFDNAK_OFFSET UNITYSDK_OFFSET(0x193BF430)
#define NAJHNDIEIOI_IPCIDKJCGND_OFFSET UNITYSDK_OFFSET(0x193BF530)
#define NAJHNDIEIOI_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x193BF5C0)
#define NAJHNDIEIOI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x193BF2E0)
#define NAJHNDIEIOI__CTOR_OFFSET UNITYSDK_OFFSET(0x193BF4F0)

inline static constexpr unsigned int NAJHNDIEIOI_TypeDefinitionIndex = 81716;

class NAJHNDIEIOI : public ::PPIELFNCOMP
{
public:
	::FCLBJEMOCFP* EFKFKCKEKIJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJHNDIEIOI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJHNDIEIOI_PJOICDKBJKE_OFFSET))(this);
	}

	::System::Void INFPHDFDNAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJHNDIEIOI_INFPHDFDNAK_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJHNDIEIOI_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void IPCIDKJCGND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJHNDIEIOI_IPCIDKJCGND_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAJHNDIEIOI_LHNHHEDFPIK_OFFSET))(this);
	}
};
