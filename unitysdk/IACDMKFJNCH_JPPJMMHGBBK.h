#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;

#define IACDMKFJNCH_JPPJMMHGBBK_BCMGALPELCE_OFFSET UNITYSDK_OFFSET(0x18A20780)
#define IACDMKFJNCH_JPPJMMHGBBK__CTOR_OFFSET UNITYSDK_OFFSET(0x18A20770)

inline static constexpr unsigned int IACDMKFJNCH_JPPJMMHGBBK_TypeDefinitionIndex = 53019;

class IACDMKFJNCH_JPPJMMHGBBK : public ::System::Object
{
public:
	::System::UInt32 NPHIJOEIMBA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_JPPJMMHGBBK__CTOR_OFFSET))(this);
	}

	::System::Boolean BCMGALPELCE(::ANBNOOBJMOD* GLAGCHIHNCM)
	{
		return ((::System::Boolean(*)(::PVOID, ::ANBNOOBJMOD*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_JPPJMMHGBBK_BCMGALPELCE_OFFSET))(this, GLAGCHIHNCM);
	}
};
