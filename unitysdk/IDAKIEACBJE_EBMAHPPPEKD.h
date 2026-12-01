#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IDAKIEACBJE_LLFCNKGDFMO;
class IPHFBHPCHGK;

#define IDAKIEACBJE_EBMAHPPPEKD_MDGJNJNFDFO_OFFSET UNITYSDK_OFFSET(0x16996640)
#define IDAKIEACBJE_EBMAHPPPEKD__CTOR_OFFSET UNITYSDK_OFFSET(0x16996630)

inline static constexpr unsigned int IDAKIEACBJE_EBMAHPPPEKD_TypeDefinitionIndex = 86624;

class IDAKIEACBJE_EBMAHPPPEKD : public ::System::Object
{
public:
	::IPHFBHPCHGK* FNBDDGINFIM; // 0x10
	::IDAKIEACBJE_LLFCNKGDFMO* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDAKIEACBJE_EBMAHPPPEKD__CTOR_OFFSET))(this);
	}

	::System::Void MDGJNJNFDFO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDAKIEACBJE_EBMAHPPPEKD_MDGJNJNFDFO_OFFSET))(this);
	}
};
