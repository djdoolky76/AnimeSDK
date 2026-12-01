#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPJMMBFLECE.h"
#include "unitysdk/System/Object.h"

class OKDKNEJEKLP;

#define AHDBJBOJJJM_KPMPGFKJLHP_JOOKOILKEJL_OFFSET UNITYSDK_OFFSET(0x1CE78750)
#define AHDBJBOJJJM_KPMPGFKJLHP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CE78740)

inline static constexpr unsigned int AHDBJBOJJJM_KPMPGFKJLHP_TypeDefinitionIndex = 42872;

class AHDBJBOJJJM_KPMPGFKJLHP : public ::System::Object
{
public:
	::BPJMMBFLECE LDBEKEKGHIC; // 0x10
	::OKDKNEJEKLP* OBLJDCLMANK; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHDBJBOJJJM_KPMPGFKJLHP__CTOR_OFFSET))(this);
	}

	::System::Void JOOKOILKEJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHDBJBOJJJM_KPMPGFKJLHP_JOOKOILKEJL_OFFSET))(this);
	}
};
