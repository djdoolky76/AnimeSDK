#pragma once
#include "unitysdk/unitysdk.h"

#define HMJCLFOLEHJ_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x16977990)
#define HMJCLFOLEHJ_MLJEPFDJIMA_OFFSET UNITYSDK_OFFSET(0x16977A60)
#define HMJCLFOLEHJ_PNPFCDGIEAD_OFFSET UNITYSDK_OFFSET(0x16977AD0)
#define HMJCLFOLEHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16977970)

inline static constexpr unsigned int HMJCLFOLEHJ_TypeDefinitionIndex = 82785;

class HMJCLFOLEHJ
{
public:
	::System::Void _ctor(::System::Single EFFKPFKHLOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HMJCLFOLEHJ__CTOR_OFFSET))(this, EFFKPFKHLOO);
	}

	::System::Single INCCCDJNING(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HMJCLFOLEHJ_INCCCDJNING_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single MLJEPFDJIMA(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HMJCLFOLEHJ_MLJEPFDJIMA_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Single PNPFCDGIEAD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HMJCLFOLEHJ_PNPFCDGIEAD_OFFSET))(this);
	}
};
