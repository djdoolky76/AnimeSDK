#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFMLGAKIBGF.h"

class IHMPCBINOHO;

#define NKGGOICJMHP_AOFJCDIBPBC_OFFSET UNITYSDK_OFFSET(0x137DADC0)
#define NKGGOICJMHP__CTOR_OFFSET UNITYSDK_OFFSET(0x137DAE50)

inline static constexpr unsigned int NKGGOICJMHP_TypeDefinitionIndex = 77780;

class NKGGOICJMHP : public ::KFMLGAKIBGF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKGGOICJMHP__CTOR_OFFSET))(this);
	}

	::System::Boolean AOFJCDIBPBC(::IHMPCBINOHO* PHHDCIKMJBO)
	{
		return ((::System::Boolean(*)(::PVOID, ::IHMPCBINOHO*))((::PBYTE)hIl2Cpp + NKGGOICJMHP_AOFJCDIBPBC_OFFSET))(this, PHHDCIKMJBO);
	}
};
