#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PGNEFAGONGH_CDDJGCIIFCA_DAIIEOFEALJ_OFFSET UNITYSDK_OFFSET(0x1CF1CBE0)
#define PGNEFAGONGH_CDDJGCIIFCA_HPOOOGHFFBK_OFFSET UNITYSDK_OFFSET(0x1CF1CBD0)
#define PGNEFAGONGH_CDDJGCIIFCA__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF1CBC0)

inline static constexpr unsigned int PGNEFAGONGH_CDDJGCIIFCA_TypeDefinitionIndex = 54027;

class PGNEFAGONGH_CDDJGCIIFCA : public ::System::Object
{
public:
	::System::Boolean FFLPLDFOGID; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNEFAGONGH_CDDJGCIIFCA__CTOR_OFFSET))(this);
	}

	::System::Void HPOOOGHFFBK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNEFAGONGH_CDDJGCIIFCA_HPOOOGHFFBK_OFFSET))(this);
	}

	::System::Boolean DAIIEOFEALJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNEFAGONGH_CDDJGCIIFCA_DAIIEOFEALJ_OFFSET))(this);
	}
};
