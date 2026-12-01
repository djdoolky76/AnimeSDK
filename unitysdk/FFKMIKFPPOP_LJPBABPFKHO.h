#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FFKMIKFPPOP;

#define FFKMIKFPPOP_LJPBABPFKHO_HAJOJNCOMIN_OFFSET UNITYSDK_OFFSET(0x1671EB00)
#define FFKMIKFPPOP_LJPBABPFKHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1671EAF0)

inline static constexpr unsigned int FFKMIKFPPOP_LJPBABPFKHO_TypeDefinitionIndex = 96143;

class FFKMIKFPPOP_LJPBABPFKHO : public ::System::Object
{
public:
	::FFKMIKFPPOP* FNBOEMNMCMG; // 0x10
	::System::Int32 IKCAFBIFAJK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKMIKFPPOP_LJPBABPFKHO__CTOR_OFFSET))(this);
	}

	::System::Void HAJOJNCOMIN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKMIKFPPOP_LJPBABPFKHO_HAJOJNCOMIN_OFFSET))(this);
	}
};
