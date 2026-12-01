#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class FLDGKOHEFMD;

#define FLDGKOHEFMD_BGCBNFOKDJM_DFJMAAJCFMJ_OFFSET UNITYSDK_OFFSET(0x14063670)
#define FLDGKOHEFMD_BGCBNFOKDJM_GBOKDBLLCLL_OFFSET UNITYSDK_OFFSET(0x140637B0)
#define FLDGKOHEFMD_BGCBNFOKDJM__CTOR_OFFSET UNITYSDK_OFFSET(0x14063660)

inline static constexpr unsigned int FLDGKOHEFMD_BGCBNFOKDJM_TypeDefinitionIndex = 50753;

class FLDGKOHEFMD_BGCBNFOKDJM : public ::System::Object
{
public:
	::MoleMole::EntityHandle OPMCGHFKFCF; // 0x10
	::FLDGKOHEFMD* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_BGCBNFOKDJM__CTOR_OFFSET))(this);
	}

	::System::Void DFJMAAJCFMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_BGCBNFOKDJM_DFJMAAJCFMJ_OFFSET))(this);
	}

	::System::Void GBOKDBLLCLL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLDGKOHEFMD_BGCBNFOKDJM_GBOKDBLLCLL_OFFSET))(this);
	}
};
