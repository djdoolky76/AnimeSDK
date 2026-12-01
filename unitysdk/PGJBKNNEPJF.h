#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DDPPGAKHOCH.h"

#define PGJBKNNEPJF_EILMHBHFNAD_OFFSET UNITYSDK_OFFSET(0x15399EE0)
#define PGJBKNNEPJF_ENBPPLPBBBL_OFFSET UNITYSDK_OFFSET(0x1539A090)
#define PGJBKNNEPJF_GFCAMPKGEPJ_OFFSET UNITYSDK_OFFSET(0x15399F40)
#define PGJBKNNEPJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1539A080)

inline static constexpr unsigned int PGJBKNNEPJF_TypeDefinitionIndex = 91201;

class PGJBKNNEPJF : public ::DDPPGAKHOCH
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGJBKNNEPJF__CTOR_OFFSET))(this);
	}

	::System::Void EILMHBHFNAD(::System::Boolean BLAMKJJHION)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PGJBKNNEPJF_EILMHBHFNAD_OFFSET))(this, BLAMKJJHION);
	}

	::System::Void GFCAMPKGEPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGJBKNNEPJF_GFCAMPKGEPJ_OFFSET))(this);
	}

	::System::Void ENBPPLPBBBL(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PGJBKNNEPJF_ENBPPLPBBBL_OFFSET))(this, JHCNJMPAMGC);
	}
};
