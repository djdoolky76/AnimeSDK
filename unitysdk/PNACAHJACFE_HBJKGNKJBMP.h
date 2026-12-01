#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNACAHJACFE_DFMOPPNONMP.h"
#include "unitysdk/System/Object.h"

#define PNACAHJACFE_HBJKGNKJBMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1F737660)

inline static constexpr unsigned int PNACAHJACFE_HBJKGNKJBMP_TypeDefinitionIndex = 10379;

class PNACAHJACFE_HBJKGNKJBMP : public ::System::Object
{
public:
	::PNACAHJACFE_DFMOPPNONMP OCMAMKAJDHI; // 0x10
	::System::Boolean NPBOLHNIKFL; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single MJDDJHNJKLN; // 0x1C
	::System::Single BADGBBNNDBA; // 0x20
	::System::Single BDEADEAAFPJ; // 0x24
	::System::Int32 IKMKIFGMEAL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNACAHJACFE_HBJKGNKJBMP__CTOR_OFFSET))(this);
	}
};
