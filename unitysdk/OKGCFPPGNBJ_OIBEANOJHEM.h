#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OKGCFPPGNBJ;

#define OKGCFPPGNBJ_OIBEANOJHEM_POIGLKOCDFP_OFFSET UNITYSDK_OFFSET(0x18A95150)
#define OKGCFPPGNBJ_OIBEANOJHEM__CTOR_OFFSET UNITYSDK_OFFSET(0x18A95140)

inline static constexpr unsigned int OKGCFPPGNBJ_OIBEANOJHEM_TypeDefinitionIndex = 92815;

class OKGCFPPGNBJ_OIBEANOJHEM : public ::System::Object
{
public:
	::OKGCFPPGNBJ* FNBOEMNMCMG; // 0x10
	::System::Int32 CMAHPFHPNFG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKGCFPPGNBJ_OIBEANOJHEM__CTOR_OFFSET))(this);
	}

	::System::Void POIGLKOCDFP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKGCFPPGNBJ_OIBEANOJHEM_POIGLKOCDFP_OFFSET))(this);
	}
};
