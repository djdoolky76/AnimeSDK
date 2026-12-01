#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

class GGLDKGEFLGJ;

#define OODOPGGHJPK_MIDGPLDNJPI_HLLFCGFHIID_OFFSET UNITYSDK_OFFSET(0x19588EB0)
#define OODOPGGHJPK_MIDGPLDNJPI__CTOR_OFFSET UNITYSDK_OFFSET(0x19588EA0)

inline static constexpr unsigned int OODOPGGHJPK_MIDGPLDNJPI_TypeDefinitionIndex = 63922;

class OODOPGGHJPK_MIDGPLDNJPI : public ::System::Object
{
public:
	::GGLDKGEFLGJ* IKPMDMNPBIN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OODOPGGHJPK_MIDGPLDNJPI__CTOR_OFFSET))(this);
	}

	::System::Boolean HLLFCGFHIID(::MoleMole::EntityHandle CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + OODOPGGHJPK_MIDGPLDNJPI_HLLFCGFHIID_OFFSET))(this, CLNKAKKJGIA);
	}
};
