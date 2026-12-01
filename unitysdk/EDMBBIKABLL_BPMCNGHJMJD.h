#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KICPCPAFOBP;

#define EDMBBIKABLL_BPMCNGHJMJD_PHFLLOKBPFF_OFFSET UNITYSDK_OFFSET(0x1AC6CB20)
#define EDMBBIKABLL_BPMCNGHJMJD__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC6CB10)

inline static constexpr unsigned int EDMBBIKABLL_BPMCNGHJMJD_TypeDefinitionIndex = 63202;

class EDMBBIKABLL_BPMCNGHJMJD : public ::System::Object
{
public:
	::KICPCPAFOBP* KGJJFADDCOI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDMBBIKABLL_BPMCNGHJMJD__CTOR_OFFSET))(this);
	}

	::System::Void PHFLLOKBPFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDMBBIKABLL_BPMCNGHJMJD_PHFLLOKBPFF_OFFSET))(this);
	}
};
