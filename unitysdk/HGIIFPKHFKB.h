#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CLANECLGMMO.h"

class FGPIJBECOLC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HGIIFPKHFKB_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x1175A4F0)
#define HGIIFPKHFKB_CKAHIICBPJP_OFFSET UNITYSDK_OFFSET(0x11759FF0)
#define HGIIFPKHFKB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x117598F0)
#define HGIIFPKHFKB_EGIMKEPCGNM_OFFSET UNITYSDK_OFFSET(0x11759CF0)
#define HGIIFPKHFKB_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x11759C80)
#define HGIIFPKHFKB_HJMMDOKFDCD_OFFSET UNITYSDK_OFFSET(0x117599E0)
#define HGIIFPKHFKB_NDFFEAADKDB_OFFSET UNITYSDK_OFFSET(0x11759A70)
#define HGIIFPKHFKB_ONCREATE_OFFSET UNITYSDK_OFFSET(0x117598B0)
#define HGIIFPKHFKB_PCGHIKDCAIJ_OFFSET UNITYSDK_OFFSET(0x1175A330)
#define HGIIFPKHFKB__CTOR_OFFSET UNITYSDK_OFFSET(0x11759960)

inline static constexpr unsigned int HGIIFPKHFKB_TypeDefinitionIndex = 84869;

class HGIIFPKHFKB
{
public:
	::System::Collections::Generic::List_1<::FGPIJBECOLC*>* LCHDKJAJJDG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIIFPKHFKB__CTOR_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIIFPKHFKB_ONCREATE_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIIFPKHFKB_DISPOSE_OFFSET))(this);
	}

	static ::System::Void HJMMDOKFDCD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGIIFPKHFKB_HJMMDOKFDCD_OFFSET))();
	}

	static ::CLANECLGMMO EGIMKEPCGNM(::System::String* CNJMCOCIPCD)
	{
		return ((::CLANECLGMMO(*)(::System::String*))((::PBYTE)hIl2Cpp + HGIIFPKHFKB_EGIMKEPCGNM_OFFSET))(CNJMCOCIPCD);
	}

	static ::CLANECLGMMO CKAHIICBPJP(::System::String* CNJMCOCIPCD, ::System::Int32 AFEPEPIJDLK, ::System::Int32 BGLOKBHMIHK, ::System::Boolean IHHPJBEJBEE, ::System::Boolean BMCDDEPLJHK)
	{
		return ((::CLANECLGMMO(*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + HGIIFPKHFKB_CKAHIICBPJP_OFFSET))(CNJMCOCIPCD, AFEPEPIJDLK, BGLOKBHMIHK, IHHPJBEJBEE, BMCDDEPLJHK);
	}

	static ::System::Void PCGHIKDCAIJ(::FGPIJBECOLC* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::FGPIJBECOLC*))((::PBYTE)hIl2Cpp + HGIIFPKHFKB_PCGHIKDCAIJ_OFFSET))(AHNPJOCMLEI);
	}

	static ::System::Void FCMCFAJKCED()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGIIFPKHFKB_FCMCFAJKCED_OFFSET))();
	}

	static ::System::Void CBKLCIHLEOA(::FGPIJBECOLC* AHNPJOCMLEI)
	{
		return ((::System::Void(*)(::FGPIJBECOLC*))((::PBYTE)hIl2Cpp + HGIIFPKHFKB_CBKLCIHLEOA_OFFSET))(AHNPJOCMLEI);
	}

	static ::System::Void NDFFEAADKDB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGIIFPKHFKB_NDFFEAADKDB_OFFSET))();
	}
};
