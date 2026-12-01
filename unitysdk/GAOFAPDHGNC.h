#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFMDIDNNNFJ;

#define GAOFAPDHGNC_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x14075CB0)
#define GAOFAPDHGNC__CTOR_OFFSET UNITYSDK_OFFSET(0x14075D30)

inline static constexpr unsigned int GAOFAPDHGNC_TypeDefinitionIndex = 77894;

class GAOFAPDHGNC : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAOFAPDHGNC__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::AFMDIDNNNFJ* BIEMAHMEEOM, ::AFMDIDNNNFJ* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::AFMDIDNNNFJ*, ::AFMDIDNNNFJ*))((::PBYTE)hIl2Cpp + GAOFAPDHGNC_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
