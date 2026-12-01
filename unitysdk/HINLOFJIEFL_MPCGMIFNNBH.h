#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CEIIFICHJCJ;
class HINLOFJIEFL;

#define HINLOFJIEFL_MPCGMIFNNBH_BACDABKFFOL_OFFSET UNITYSDK_OFFSET(0x1A3FA8D0)
#define HINLOFJIEFL_MPCGMIFNNBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3FA8C0)

inline static constexpr unsigned int HINLOFJIEFL_MPCGMIFNNBH_TypeDefinitionIndex = 64261;

class HINLOFJIEFL_MPCGMIFNNBH : public ::System::Object
{
public:
	::CEIIFICHJCJ* GBAOJGBLKCN; // 0x10
	::HINLOFJIEFL* FNBOEMNMCMG; // 0x18
	::System::Boolean BHLJIGHEPGA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINLOFJIEFL_MPCGMIFNNBH__CTOR_OFFSET))(this);
	}

	::System::Void BACDABKFFOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINLOFJIEFL_MPCGMIFNNBH_BACDABKFFOL_OFFSET))(this);
	}
};
