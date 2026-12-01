#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/EJAEHANNAKD.h"

#define EJAEHANNAKD_LCBJCFGDGDO_OBNEHPHLDIG_OFFSET UNITYSDK_OFFSET(0x1620B4F0)
#define EJAEHANNAKD_LCBJCFGDGDO__CTOR_OFFSET UNITYSDK_OFFSET(0x1620B4E0)

inline static constexpr unsigned int EJAEHANNAKD_LCBJCFGDGDO_TypeDefinitionIndex = 40710;

class EJAEHANNAKD_LCBJCFGDGDO : public ::System::Object
{
public:
	::System::Single IPBOCABDMNP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJAEHANNAKD_LCBJCFGDGDO__CTOR_OFFSET))(this);
	}

	::System::Void OBNEHPHLDIG(::EJAEHANNAKD& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::EJAEHANNAKD&))((::PBYTE)hIl2Cpp + EJAEHANNAKD_LCBJCFGDGDO_OBNEHPHLDIG_OFFSET))(this, PHHDCIKMJBO);
	}
};
