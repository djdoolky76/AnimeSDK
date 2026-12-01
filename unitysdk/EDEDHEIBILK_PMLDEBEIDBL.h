#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KOMHJMBIHHL.h"
#include "unitysdk/System/Object.h"

#define EDEDHEIBILK_PMLDEBEIDBL_AFBOBODFNLI_OFFSET UNITYSDK_OFFSET(0x1C580740)
#define EDEDHEIBILK_PMLDEBEIDBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1C580730)

inline static constexpr unsigned int EDEDHEIBILK_PMLDEBEIDBL_TypeDefinitionIndex = 88325;

class EDEDHEIBILK_PMLDEBEIDBL : public ::System::Object
{
public:
	::KOMHJMBIHHL FBILMOLKAKF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDEDHEIBILK_PMLDEBEIDBL__CTOR_OFFSET))(this);
	}

	::System::Void AFBOBODFNLI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDEDHEIBILK_PMLDEBEIDBL_AFBOBODFNLI_OFFSET))(this);
	}
};
