#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMBAKFPOGJE.h"
#include "unitysdk/System/Object.h"

#define GLADLHELKMD_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x1170F670)
#define GLADLHELKMD_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x1170F6B0)
#define GLADLHELKMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1170F720)

inline static constexpr unsigned int GLADLHELKMD_TypeDefinitionIndex = 76312;

class GLADLHELKMD : public ::System::Object
{
public:
	::MMBAKFPOGJE EPOJKCMJHFF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLADLHELKMD__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLADLHELKMD_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLADLHELKMD_IJLDHJNLHLO_OFFSET))(this);
	}
};
