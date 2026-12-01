#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BMDBNIIMFNL;

#define KKJGLMGCNGJ_PHIOCHNBFIF_BMMFEMLHEKG_OFFSET UNITYSDK_OFFSET(0x15866040)
#define KKJGLMGCNGJ_PHIOCHNBFIF__CTOR_OFFSET UNITYSDK_OFFSET(0x15866030)

inline static constexpr unsigned int KKJGLMGCNGJ_PHIOCHNBFIF_TypeDefinitionIndex = 96721;

class KKJGLMGCNGJ_PHIOCHNBFIF : public ::System::Object
{
public:
	::System::Boolean AAABMDAHHDF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKJGLMGCNGJ_PHIOCHNBFIF__CTOR_OFFSET))(this);
	}

	::System::Void BMMFEMLHEKG(::BMDBNIIMFNL* FCHGCOHPANN)
	{
		return ((::System::Void(*)(::PVOID, ::BMDBNIIMFNL*))((::PBYTE)hIl2Cpp + KKJGLMGCNGJ_PHIOCHNBFIF_BMMFEMLHEKG_OFFSET))(this, FCHGCOHPANN);
	}
};
