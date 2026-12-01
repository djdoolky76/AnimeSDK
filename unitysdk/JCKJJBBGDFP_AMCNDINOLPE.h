#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JCKJJBBGDFP_IIGAOOGLOGH;
class JLHLFBPGJEG;

#define JCKJJBBGDFP_AMCNDINOLPE_GKKDILDLBFN_OFFSET UNITYSDK_OFFSET(0x1A176440)
#define JCKJJBBGDFP_AMCNDINOLPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A176430)

inline static constexpr unsigned int JCKJJBBGDFP_AMCNDINOLPE_TypeDefinitionIndex = 40621;

class JCKJJBBGDFP_AMCNDINOLPE : public ::System::Object
{
public:
	::JCKJJBBGDFP_IIGAOOGLOGH* JOKIHLJDNPP; // 0x10
	::JLHLFBPGJEG* JCACBMCIHFB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_AMCNDINOLPE__CTOR_OFFSET))(this);
	}

	::System::Void GKKDILDLBFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_AMCNDINOLPE_GKKDILDLBFN_OFFSET))(this);
	}
};
