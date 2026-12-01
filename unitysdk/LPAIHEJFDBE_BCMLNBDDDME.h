#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IEAIGMHOHFH;

#define LPAIHEJFDBE_BCMLNBDDDME_COPEOIOHNGL_OFFSET UNITYSDK_OFFSET(0x15F3B280)
#define LPAIHEJFDBE_BCMLNBDDDME__CTOR_OFFSET UNITYSDK_OFFSET(0x15F3B270)

inline static constexpr unsigned int LPAIHEJFDBE_BCMLNBDDDME_TypeDefinitionIndex = 71945;

class LPAIHEJFDBE_BCMLNBDDDME : public ::System::Object
{
public:
	::IEAIGMHOHFH* IIBDHFKHJDP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPAIHEJFDBE_BCMLNBDDDME__CTOR_OFFSET))(this);
	}

	::System::Boolean COPEOIOHNGL(::IEAIGMHOHFH* HBJOMBHDEDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::IEAIGMHOHFH*))((::PBYTE)hIl2Cpp + LPAIHEJFDBE_BCMLNBDDDME_COPEOIOHNGL_OFFSET))(this, HBJOMBHDEDL);
	}
};
