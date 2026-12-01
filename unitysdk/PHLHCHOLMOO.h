#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FBGBMJOGMKH.h"
#include "unitysdk/LDHGCBKDAMB.h"

class CAJPOMFEFDH;

#define PHLHCHOLMOO_AOINCKIGLKK_OFFSET UNITYSDK_OFFSET(0x1C19CB60)
#define PHLHCHOLMOO_GMEHHFAHJND_OFFSET UNITYSDK_OFFSET(0x1C19D150)
#define PHLHCHOLMOO_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x1C19CB20)
#define PHLHCHOLMOO_MJNHAEHJBAD_OFFSET UNITYSDK_OFFSET(0x1C19CF70)
#define PHLHCHOLMOO_ONSTART_OFFSET UNITYSDK_OFFSET(0x1C19CAE0)
#define PHLHCHOLMOO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C19CAD0)

inline static constexpr unsigned int PHLHCHOLMOO_TypeDefinitionIndex = 58909;

class PHLHCHOLMOO : public ::LDHGCBKDAMB
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLHCHOLMOO__CTOR_OFFSET))(this);
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLHCHOLMOO_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLHCHOLMOO_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void AOINCKIGLKK(::FBGBMJOGMKH JHINGLAOINJ)
	{
		return ((::System::Void(*)(::PVOID, ::FBGBMJOGMKH))((::PBYTE)hIl2Cpp + PHLHCHOLMOO_AOINCKIGLKK_OFFSET))(this, JHINGLAOINJ);
	}

	::System::Void MJNHAEHJBAD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHLHCHOLMOO_MJNHAEHJBAD_OFFSET))(this);
	}

	::System::Void GMEHHFAHJND(::CAJPOMFEFDH* KGJJFADDCOI)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + PHLHCHOLMOO_GMEHHFAHJND_OFFSET))(this, KGJJFADDCOI);
	}
};
