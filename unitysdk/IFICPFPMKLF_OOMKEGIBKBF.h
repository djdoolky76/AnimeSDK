#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KICNGBEOMDI;
class LLCDNGJDBDO;

#define IFICPFPMKLF_OOMKEGIBKBF_OOGMFNMKCFJ_OFFSET UNITYSDK_OFFSET(0x1A133840)
#define IFICPFPMKLF_OOMKEGIBKBF__CTOR_OFFSET UNITYSDK_OFFSET(0x1A133830)

inline static constexpr unsigned int IFICPFPMKLF_OOMKEGIBKBF_TypeDefinitionIndex = 49788;

class IFICPFPMKLF_OOMKEGIBKBF : public ::System::Object
{
public:
	::KICNGBEOMDI* OFFEABCMLCA; // 0x10
	::LLCDNGJDBDO* NLIGAOIEMNM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFICPFPMKLF_OOMKEGIBKBF__CTOR_OFFSET))(this);
	}

	::System::Void OOGMFNMKCFJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFICPFPMKLF_OOMKEGIBKBF_OOGMFNMKCFJ_OFFSET))(this);
	}
};
