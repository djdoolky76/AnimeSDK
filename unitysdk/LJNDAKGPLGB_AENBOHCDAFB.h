#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJLGAHPBMNL;
class LJNDAKGPLGB_FCPMLKIDBBP;

#define LJNDAKGPLGB_AENBOHCDAFB_LKMMGODICNM_OFFSET UNITYSDK_OFFSET(0x1D57ABD0)
#define LJNDAKGPLGB_AENBOHCDAFB__CTOR_OFFSET UNITYSDK_OFFSET(0x1D57ABC0)

inline static constexpr unsigned int LJNDAKGPLGB_AENBOHCDAFB_TypeDefinitionIndex = 75842;

class LJNDAKGPLGB_AENBOHCDAFB : public ::System::Object
{
public:
	::LJNDAKGPLGB_FCPMLKIDBBP* JOKIHLJDNPP; // 0x10
	::CJLGAHPBMNL* AHHPJOLODIK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_AENBOHCDAFB__CTOR_OFFSET))(this);
	}

	::System::Void LKMMGODICNM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_AENBOHCDAFB_LKMMGODICNM_OFFSET))(this);
	}
};
