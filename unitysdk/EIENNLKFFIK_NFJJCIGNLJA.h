#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EIENNLKFFIK;
class EIENNLKFFIK_CCPFBGKLONF;

#define EIENNLKFFIK_NFJJCIGNLJA_IKBIFJJBCFB_OFFSET UNITYSDK_OFFSET(0x19F29A90)
#define EIENNLKFFIK_NFJJCIGNLJA__CTOR_OFFSET UNITYSDK_OFFSET(0x19F29A80)

inline static constexpr unsigned int EIENNLKFFIK_NFJJCIGNLJA_TypeDefinitionIndex = 78683;

class EIENNLKFFIK_NFJJCIGNLJA : public ::System::Object
{
public:
	::EIENNLKFFIK* FNBOEMNMCMG; // 0x10
	::EIENNLKFFIK_CCPFBGKLONF* FIBIGKCJBGC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIENNLKFFIK_NFJJCIGNLJA__CTOR_OFFSET))(this);
	}

	::System::Void IKBIFJJBCFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIENNLKFFIK_NFJJCIGNLJA_IKBIFJJBCFB_OFFSET))(this);
	}
};
