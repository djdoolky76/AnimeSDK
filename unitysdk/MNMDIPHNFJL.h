#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DACILFEAKOF;

#define MNMDIPHNFJL_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x14E03D80)
#define MNMDIPHNFJL__CTOR_OFFSET UNITYSDK_OFFSET(0x14E042B0)

inline static constexpr unsigned int MNMDIPHNFJL_TypeDefinitionIndex = 45508;

class MNMDIPHNFJL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNMDIPHNFJL__CTOR_OFFSET))(this);
	}

	::System::Int32 FBJAEFIDKAG(::DACILFEAKOF* BIEMAHMEEOM, ::DACILFEAKOF* KHENOEGPMPK)
	{
		return ((::System::Int32(*)(::PVOID, ::DACILFEAKOF*, ::DACILFEAKOF*))((::PBYTE)hIl2Cpp + MNMDIPHNFJL_FBJAEFIDKAG_OFFSET))(this, BIEMAHMEEOM, KHENOEGPMPK);
	}
};
