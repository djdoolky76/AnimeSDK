#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CLBCAAJKIFJ;
class CPNCLNLBONF_LHGHHDDNNLH;

#define CPNCLNLBONF_MGALLPPBNBD_DNKFGJAHDKB_OFFSET UNITYSDK_OFFSET(0x15B8F8D0)
#define CPNCLNLBONF_MGALLPPBNBD__CTOR_OFFSET UNITYSDK_OFFSET(0x15B8F8C0)

inline static constexpr unsigned int CPNCLNLBONF_MGALLPPBNBD_TypeDefinitionIndex = 78225;

class CPNCLNLBONF_MGALLPPBNBD : public ::System::Object
{
public:
	::CPNCLNLBONF_LHGHHDDNNLH* JOKIHLJDNPP; // 0x10
	::System::UInt32 CGCNECKLAHH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNCLNLBONF_MGALLPPBNBD__CTOR_OFFSET))(this);
	}

	::CLBCAAJKIFJ* DNKFGJAHDKB()
	{
		return ((::CLBCAAJKIFJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNCLNLBONF_MGALLPPBNBD_DNKFGJAHDKB_OFFSET))(this);
	}
};
