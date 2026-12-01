#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GLOLMDLMPDO.h"
#include "unitysdk/System/Object.h"

class NOCECGKFGOE_NJABEBPOEAB;

#define NOCECGKFGOE_GDPPMCEEKFC_BOPMLHOLNHA_OFFSET UNITYSDK_OFFSET(0x137EDB70)
#define NOCECGKFGOE_GDPPMCEEKFC__CTOR_OFFSET UNITYSDK_OFFSET(0x137EDB60)

inline static constexpr unsigned int NOCECGKFGOE_GDPPMCEEKFC_TypeDefinitionIndex = 56316;

class NOCECGKFGOE_GDPPMCEEKFC : public ::System::Object
{
public:
	::NOCECGKFGOE_NJABEBPOEAB* JOKIHLJDNPP; // 0x10
	::GLOLMDLMPDO HFEKEOAHPJP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCECGKFGOE_GDPPMCEEKFC__CTOR_OFFSET))(this);
	}

	::System::Void BOPMLHOLNHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOCECGKFGOE_GDPPMCEEKFC_BOPMLHOLNHA_OFFSET))(this);
	}
};
