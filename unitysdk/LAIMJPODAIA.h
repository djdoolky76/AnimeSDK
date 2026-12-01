#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKAHNOPPHPI.h"

class HBOJPKNILAK;
class LIBIEFJCEOI;

#define LAIMJPODAIA_BJHDEPIEOME_OFFSET UNITYSDK_OFFSET(0x158743B0)
#define LAIMJPODAIA_DFPLNBCEOLB_OFFSET UNITYSDK_OFFSET(0x158740D0)
#define LAIMJPODAIA_GDEGOCEJBOI_OFFSET UNITYSDK_OFFSET(0x15874510)
#define LAIMJPODAIA_HGIHKAMDCAO_OFFSET UNITYSDK_OFFSET(0x15874110)
#define LAIMJPODAIA_HHNLOAKIPGB_OFFSET UNITYSDK_OFFSET(0x158744F0)
#define LAIMJPODAIA_IEDCBOHEEIN_OFFSET UNITYSDK_OFFSET(0x158744E0)
#define LAIMJPODAIA_INACFCFOCIB_OFFSET UNITYSDK_OFFSET(0x15874500)
#define LAIMJPODAIA_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x15874340)
#define LAIMJPODAIA_PBFKNJHNAMI_OFFSET UNITYSDK_OFFSET(0x15874440)
#define LAIMJPODAIA_PKHPGPJGCEO_OFFSET UNITYSDK_OFFSET(0x158744A0)
#define LAIMJPODAIA__CTOR_OFFSET UNITYSDK_OFFSET(0x15874060)

inline static constexpr unsigned int LAIMJPODAIA_TypeDefinitionIndex = 80059;

class LAIMJPODAIA : public ::BKAHNOPPHPI
{
public:
	::System::Int32 KIKLABEEIHF; // 0x70
	::System::Boolean LJCMNCLDIBP; // 0x74
	::System::Byte _padding0[0x3];
	::System::Single BPBMJHDECIK; // 0x78
	::System::Single OJJJMBAMGPN; // 0x7C

	::System::Void _ctor(::LIBIEFJCEOI* FFBPHJELDDF, ::HBOJPKNILAK* FAKOBNJCFFK, ::System::UInt32 CJIHKEHNEFN)
	{
		return ((::System::Void(*)(::PVOID, ::LIBIEFJCEOI*, ::HBOJPKNILAK*, ::System::UInt32))((::PBYTE)hIl2Cpp + LAIMJPODAIA__CTOR_OFFSET))(this, FFBPHJELDDF, FAKOBNJCFFK, CJIHKEHNEFN);
	}

	::System::Void DFPLNBCEOLB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAIMJPODAIA_DFPLNBCEOLB_OFFSET))(this);
	}

	::System::Void HGIHKAMDCAO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LAIMJPODAIA_HGIHKAMDCAO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void MIGGKCKPLPP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAIMJPODAIA_MIGGKCKPLPP_OFFSET))(this);
	}

	::System::Boolean BJHDEPIEOME()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAIMJPODAIA_BJHDEPIEOME_OFFSET))(this);
	}

	::System::Boolean PBFKNJHNAMI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAIMJPODAIA_PBFKNJHNAMI_OFFSET))(this);
	}

	::System::Void PKHPGPJGCEO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAIMJPODAIA_PKHPGPJGCEO_OFFSET))(this);
	}

	::System::Boolean IEDCBOHEEIN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAIMJPODAIA_IEDCBOHEEIN_OFFSET))(this);
	}

	::System::Void HHNLOAKIPGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAIMJPODAIA_HHNLOAKIPGB_OFFSET))(this);
	}

	::System::Void INACFCFOCIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + LAIMJPODAIA_INACFCFOCIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean GDEGOCEJBOI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LAIMJPODAIA_GDEGOCEJBOI_OFFSET))(this);
	}
};
