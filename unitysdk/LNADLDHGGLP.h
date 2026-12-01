#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFMDIDNNNFJ;

#define LNADLDHGGLP_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x15F2DB90)
#define LNADLDHGGLP__CTOR_OFFSET UNITYSDK_OFFSET(0x15F2DC10)

inline static constexpr unsigned int LNADLDHGGLP_TypeDefinitionIndex = 46900;

class LNADLDHGGLP : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNADLDHGGLP__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::AFMDIDNNNFJ* BIEMAHMEEOM, ::AFMDIDNNNFJ* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::AFMDIDNNNFJ*, ::AFMDIDNNNFJ*))((::PBYTE)hIl2Cpp + LNADLDHGGLP_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
