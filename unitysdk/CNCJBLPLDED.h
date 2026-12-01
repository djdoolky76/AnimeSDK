#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFMLGAKIBGF.h"

class IHMPCBINOHO;

#define CNCJBLPLDED_AOFJCDIBPBC_OFFSET UNITYSDK_OFFSET(0x17637B90)
#define CNCJBLPLDED__CTOR_OFFSET UNITYSDK_OFFSET(0x17637C20)

inline static constexpr unsigned int CNCJBLPLDED_TypeDefinitionIndex = 87116;

class CNCJBLPLDED : public ::KFMLGAKIBGF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNCJBLPLDED__CTOR_OFFSET))(this);
	}

	::System::Boolean AOFJCDIBPBC(::IHMPCBINOHO* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::IHMPCBINOHO*))((::PBYTE)hIl2Cpp + CNCJBLPLDED_AOFJCDIBPBC_OFFSET))(this, PHHDCIKMJBO);
	}
};
