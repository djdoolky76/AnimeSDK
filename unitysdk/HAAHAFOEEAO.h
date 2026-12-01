#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFMDIDNNNFJ;

#define HAAHAFOEEAO_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x13BB2A50)
#define HAAHAFOEEAO__CTOR_OFFSET UNITYSDK_OFFSET(0x13BB2AD0)

inline static constexpr unsigned int HAAHAFOEEAO_TypeDefinitionIndex = 83484;

class HAAHAFOEEAO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HAAHAFOEEAO__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::AFMDIDNNNFJ* BIEMAHMEEOM, ::AFMDIDNNNFJ* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::AFMDIDNNNFJ*, ::AFMDIDNNNFJ*))((::PBYTE)hIl2Cpp + HAAHAFOEEAO_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
