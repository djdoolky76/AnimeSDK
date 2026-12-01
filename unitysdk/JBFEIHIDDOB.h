#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define JBFEIHIDDOB_JHFBLGHDPAN_OFFSET UNITYSDK_OFFSET(0x41AE40)
#define JBFEIHIDDOB_NAKBPGFIKKP_OFFSET UNITYSDK_OFFSET(0x406040)
#define JBFEIHIDDOB_OACDEFKPLKB_OFFSET UNITYSDK_OFFSET(0x434F80)
#define JBFEIHIDDOB__CTOR_OFFSET UNITYSDK_OFFSET(0x98B0C0)

inline static constexpr unsigned int JBFEIHIDDOB_TypeDefinitionIndex = 99204;

struct alignas(4) JBFEIHIDDOB
{
	::System::Double _CAILBCEAGLJ_k__BackingField; // 0x10
	::System::Double _JLIHBFPKNMN_k__BackingField; // 0x18
	::System::Double _AFPLOGFOMPE_k__BackingField; // 0x20

	::System::Void _ctor(::System::Double LBBBDMDCKND, ::System::Double NBGIEGLGLBD, ::System::Double DLNAHLHPBKC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + JBFEIHIDDOB__CTOR_OFFSET))(this, LBBBDMDCKND, NBGIEGLGLBD, DLNAHLHPBKC);
	}

	::System::Double OACDEFKPLKB()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFEIHIDDOB_OACDEFKPLKB_OFFSET))(this);
	}

	::System::Double JHFBLGHDPAN()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFEIHIDDOB_JHFBLGHDPAN_OFFSET))(this);
	}

	::System::Double NAKBPGFIKKP()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + JBFEIHIDDOB_NAKBPGFIKKP_OFFSET))(this);
	}
};
