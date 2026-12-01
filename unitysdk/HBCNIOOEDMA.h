#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFMLGAKIBGF.h"

class IHMPCBINOHO;

#define HBCNIOOEDMA_AOFJCDIBPBC_OFFSET UNITYSDK_OFFSET(0x1460F9B0)
#define HBCNIOOEDMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1460FA40)

inline static constexpr unsigned int HBCNIOOEDMA_TypeDefinitionIndex = 82271;

class HBCNIOOEDMA : public ::KFMLGAKIBGF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBCNIOOEDMA__CTOR_OFFSET))(this);
	}

	::System::Boolean AOFJCDIBPBC(::IHMPCBINOHO* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::IHMPCBINOHO*))((::PBYTE)hIl2Cpp + HBCNIOOEDMA_AOFJCDIBPBC_OFFSET))(this, PHHDCIKMJBO);
	}
};
