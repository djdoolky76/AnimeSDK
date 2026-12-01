#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LLMLMMALFHD;
class MCMNJNBBGFK;

#define LLMLMMALFHD_AIPJOEMFOGM_INNKFKDOEED_OFFSET UNITYSDK_OFFSET(0x165615A0)
#define LLMLMMALFHD_AIPJOEMFOGM__CTOR_OFFSET UNITYSDK_OFFSET(0x16561590)

inline static constexpr unsigned int LLMLMMALFHD_AIPJOEMFOGM_TypeDefinitionIndex = 91696;

class LLMLMMALFHD_AIPJOEMFOGM : public ::System::Object
{
public:
	::LLMLMMALFHD* FNBOEMNMCMG; // 0x10
	::System::Single HGMFGOOBBFM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLMLMMALFHD_AIPJOEMFOGM__CTOR_OFFSET))(this);
	}

	::System::Void INNKFKDOEED(::MCMNJNBBGFK* FDFGJKEHCEN)
	{
		return ((::System::Void(*)(::PVOID, ::MCMNJNBBGFK*))((::PBYTE)hIl2Cpp + LLMLMMALFHD_AIPJOEMFOGM_INNKFKDOEED_OFFSET))(this, FDFGJKEHCEN);
	}
};
