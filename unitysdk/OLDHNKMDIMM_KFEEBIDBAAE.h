#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLKNOCGFJLA;

#define OLDHNKMDIMM_KFEEBIDBAAE_JMLPFGOBFNH_OFFSET UNITYSDK_OFFSET(0x15E0FD10)
#define OLDHNKMDIMM_KFEEBIDBAAE__CTOR_OFFSET UNITYSDK_OFFSET(0x15E0FD00)

inline static constexpr unsigned int OLDHNKMDIMM_KFEEBIDBAAE_TypeDefinitionIndex = 78249;

class OLDHNKMDIMM_KFEEBIDBAAE : public ::System::Object
{
public:
	::NLKNOCGFJLA* KPABMAGOHMB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OLDHNKMDIMM_KFEEBIDBAAE__CTOR_OFFSET))(this);
	}

	::System::Void JMLPFGOBFNH(::System::Boolean FNBDDGINFIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OLDHNKMDIMM_KFEEBIDBAAE_JMLPFGOBFNH_OFFSET))(this, FNBDDGINFIM);
	}
};
