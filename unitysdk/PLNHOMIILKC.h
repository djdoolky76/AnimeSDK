#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JKCKEGOEJFM;

#define PLNHOMIILKC_HMFMOEDBIGL_OFFSET UNITYSDK_OFFSET(0x1CAE53F0)
#define PLNHOMIILKC_IBGAHONGNPH_OFFSET UNITYSDK_OFFSET(0x1CAE53E0)
#define PLNHOMIILKC_JNIJPBCKGGP_OFFSET UNITYSDK_OFFSET(0x1CAE5400)
#define PLNHOMIILKC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1CAE5360)
#define PLNHOMIILKC__CTOR_OFFSET UNITYSDK_OFFSET(0x1CAE5350)

inline static constexpr unsigned int PLNHOMIILKC_TypeDefinitionIndex = 49890;

class PLNHOMIILKC : public ::System::Object
{
public:
	::JKCKEGOEJFM* _INOPPFONAGC_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNHOMIILKC__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::PLNHOMIILKC* AKKLNKEOECJ)
	{
		return ((::System::Void(*)(::PVOID, ::PLNHOMIILKC*))((::PBYTE)hIl2Cpp + PLNHOMIILKC__CTOR_1_OFFSET))(this, AKKLNKEOECJ);
	}

	::JKCKEGOEJFM* IBGAHONGNPH()
	{
		return ((::JKCKEGOEJFM*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLNHOMIILKC_IBGAHONGNPH_OFFSET))(this);
	}

	::System::Void HMFMOEDBIGL(::JKCKEGOEJFM* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::JKCKEGOEJFM*))((::PBYTE)hIl2Cpp + PLNHOMIILKC_HMFMOEDBIGL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JNIJPBCKGGP(::JKCKEGOEJFM* JKPPJDNLLLP)
	{
		return ((::System::Void(*)(::PVOID, ::JKCKEGOEJFM*))((::PBYTE)hIl2Cpp + PLNHOMIILKC_JNIJPBCKGGP_OFFSET))(this, JKPPJDNLLLP);
	}
};
