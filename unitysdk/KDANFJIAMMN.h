#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFLPGCKCCOB.h"
#include "unitysdk/ADIANFMMJIC.h"

class MFMJJPPCBLI;

#define KDANFJIAMMN__CTOR_OFFSET UNITYSDK_OFFSET(0x17829720)

inline static constexpr unsigned int KDANFJIAMMN_TypeDefinitionIndex = 17554;

class KDANFJIAMMN : public ::EFLPGCKCCOB
{
public:
	::System::Void _ctor(::ADIANFMMJIC PHHDCIKMJBO, ::MFMJJPPCBLI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::ADIANFMMJIC, ::MFMJJPPCBLI*))((::PBYTE)hIl2Cpp + KDANFJIAMMN__CTOR_OFFSET))(this, PHHDCIKMJBO, HCKFGMGHFLF);
	}
};
