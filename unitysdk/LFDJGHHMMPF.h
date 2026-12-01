#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
class JEPJOCBDDON;

#define LFDJGHHMMPF_BHFBMDOMAJG_OFFSET UNITYSDK_OFFSET(0x15F037F0)
#define LFDJGHHMMPF_GKEIPEJNHNB_OFFSET UNITYSDK_OFFSET(0x15F03840)
#define LFDJGHHMMPF__CTOR_OFFSET UNITYSDK_OFFSET(0x15F03890)

inline static constexpr unsigned int LFDJGHHMMPF_TypeDefinitionIndex = 45548;

class LFDJGHHMMPF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFDJGHHMMPF__CTOR_OFFSET))(this);
	}

	::System::Void BHFBMDOMAJG(::JEPJOCBDDON* MNHKBMECAID)
	{
		return ((::System::Void(*)(::PVOID, ::JEPJOCBDDON*))((::PBYTE)hIl2Cpp + LFDJGHHMMPF_BHFBMDOMAJG_OFFSET))(this, MNHKBMECAID);
	}

	::System::Void GKEIPEJNHNB(::JEPJOCBDDON* MNHKBMECAID, ::EHKAKHCIPKA* FPDFGFEMICH)
	{
		return ((::System::Void(*)(::PVOID, ::JEPJOCBDDON*, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + LFDJGHHMMPF_GKEIPEJNHNB_OFFSET))(this, MNHKBMECAID, FPDFGFEMICH);
	}
};
