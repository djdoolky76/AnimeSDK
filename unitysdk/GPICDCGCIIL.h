#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CAMGGNMCCGH.h"
#include "unitysdk/MIPGLPBHOCM.h"

template <typename T> class KMACCCPHPEJ_1;

#define GPICDCGCIIL_GABLNEAHLPP_OFFSET UNITYSDK_OFFSET(0x17CB9320)
#define GPICDCGCIIL_HGKBAGECJLB_OFFSET UNITYSDK_OFFSET(0x17CB92E0)
#define GPICDCGCIIL__CTOR_OFFSET UNITYSDK_OFFSET(0x17CB9B60)

inline static constexpr unsigned int GPICDCGCIIL_TypeDefinitionIndex = 60485;

class GPICDCGCIIL : public ::System::Object
{
public:
	// static const ::System::Int32 OOBJHAMLIKD = 0x410; // 0x0
	// static const ::System::Int32 KCMOJJJLIMG = 0x40; // 0x0
	// static const ::System::Int32 BFHMEGPACFA = 0x90; // 0x0
	// static const ::System::Int32 DJIJNNGOMGK = 0xA0; // 0x0
	// static const ::System::Int32 OMJJKIODHHN = 0x10; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPICDCGCIIL__CTOR_OFFSET))(this);
	}

	::CAMGGNMCCGH HGKBAGECJLB()
	{
		return ((::CAMGGNMCCGH(*)(::PVOID))((::PBYTE)hIl2Cpp + GPICDCGCIIL_HGKBAGECJLB_OFFSET))(this);
	}

	::System::Void GABLNEAHLPP(::KMACCCPHPEJ_1<::MIPGLPBHOCM>* EGCKBJEDPEB)
	{
		return ((::System::Void(*)(::PVOID, ::KMACCCPHPEJ_1<::MIPGLPBHOCM>*))((::PBYTE)hIl2Cpp + GPICDCGCIIL_GABLNEAHLPP_OFFSET))(this, EGCKBJEDPEB);
	}
};
