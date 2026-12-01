#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define OODOPGGHJPK_BKDFNDJJCNB_KIFCBMBKOLJ_OFFSET UNITYSDK_OFFSET(0x18A9B460)
#define OODOPGGHJPK_BKDFNDJJCNB__CTOR_OFFSET UNITYSDK_OFFSET(0x18A9B450)

inline static constexpr unsigned int OODOPGGHJPK_BKDFNDJJCNB_TypeDefinitionIndex = 63921;

class OODOPGGHJPK_BKDFNDJJCNB : public ::System::Object
{
public:
	::System::UInt32 JDJHONKJOHM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODOPGGHJPK_BKDFNDJJCNB__CTOR_OFFSET))(this);
	}

	::System::Boolean KIFCBMBKOLJ(::MoleMole::EntityHandle CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + OODOPGGHJPK_BKDFNDJJCNB_KIFCBMBKOLJ_OFFSET))(this, CLNKAKKJGIA);
	}
};
