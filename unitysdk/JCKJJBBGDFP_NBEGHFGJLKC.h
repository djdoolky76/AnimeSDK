#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JLHLFBPGJEG;
class MPKJEKKDLLK;

#define JCKJJBBGDFP_NBEGHFGJLKC_JEMDAOCMDMD_OFFSET UNITYSDK_OFFSET(0x14706900)
#define JCKJJBBGDFP_NBEGHFGJLKC__CTOR_OFFSET UNITYSDK_OFFSET(0x147068F0)

inline static constexpr unsigned int JCKJJBBGDFP_NBEGHFGJLKC_TypeDefinitionIndex = 40617;

class JCKJJBBGDFP_NBEGHFGJLKC : public ::System::Object
{
public:
	::JLHLFBPGJEG* JCACBMCIHFB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_NBEGHFGJLKC__CTOR_OFFSET))(this);
	}

	::System::Boolean JEMDAOCMDMD(::MPKJEKKDLLK* NLIGAOIEMNM)
	{
		return ((::System::Boolean(*)(::PVOID, ::MPKJEKKDLLK*))((::PBYTE)hIl2Cpp + JCKJJBBGDFP_NBEGHFGJLKC_JEMDAOCMDMD_OFFSET))(this, NLIGAOIEMNM);
	}
};
