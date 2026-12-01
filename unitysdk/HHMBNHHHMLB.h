#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/CNEJMBAMAGK.h"
#include "unitysdk/OHJEDLPNNNM.h"

namespace MoleMole::Config { class HackChargeConfig; }
namespace System { class String; }

#define HHMBNHHHMLB_AGPCIABAOFB_OFFSET UNITYSDK_OFFSET(0x11B69380)
#define HHMBNHHHMLB_BPLPBGDIMBB_OFFSET UNITYSDK_OFFSET(0x11B693D0)
#define HHMBNHHHMLB_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x11B69430)
#define HHMBNHHHMLB_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x11B68C90)
#define HHMBNHHHMLB_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x11B69090)
#define HHMBNHHHMLB_IDFEPCNFCDM_OFFSET UNITYSDK_OFFSET(0x11B68EB0)
#define HHMBNHHHMLB_IFGKGKCFKEB_OFFSET UNITYSDK_OFFSET(0x11B69370)
#define HHMBNHHHMLB_INCOCJFPGJJ_OFFSET UNITYSDK_OFFSET(0x11B692F0)
#define HHMBNHHHMLB_KEODLFNKBNB_OFFSET UNITYSDK_OFFSET(0x11B693E0)
#define HHMBNHHHMLB_LFALKOBGHDB_OFFSET UNITYSDK_OFFSET(0x11B69330)
#define HHMBNHHHMLB_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x11B68AD0)
#define HHMBNHHHMLB__CCTOR_OFFSET UNITYSDK_OFFSET(0x11B68E20)
#define HHMBNHHHMLB__CTOR_OFFSET UNITYSDK_OFFSET(0x11B68EA0)

inline static constexpr unsigned int HHMBNHHHMLB_TypeDefinitionIndex = 67217;

class HHMBNHHHMLB : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x98; // 0x0
	::System::String* NHOLOAOJBOE; // 0x48
	::System::String* EBJIBAPOHJH; // 0x50
	::System::Boolean LDICLHIIMNG; // 0x58
	::System::Boolean FOJPEIMOFFI; // 0x59
	::System::Boolean LLGDFBNPIKB; // 0x5A
	::System::Boolean EMONHEAFFFN; // 0x5B
	::System::Int32 DDLIGPPCPPI; // 0x5C
	::OHJEDLPNNNM AOJDFAGJHNJ; // 0x60
	::System::Int32 DDCNDBLILGO; // 0x64
	::CNEJMBAMAGK MILBLDMMKKJ; // 0x68

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HHMBNHHHMLB__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMBNHHHMLB__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMBNHHHMLB_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMBNHHHMLB_GETCLASSID_OFFSET))(this);
	}

	::System::Void IDFEPCNFCDM(::MoleMole::Config::HackChargeConfig* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::HackChargeConfig*))((::PBYTE)hIl2Cpp + HHMBNHHHMLB_IDFEPCNFCDM_OFFSET))(this, HBJOMBHDEDL);
	}

	static ::HHMBNHHHMLB* GNKOMIEMKDG()
	{
		return ((::HHMBNHHHMLB*(*)())((::PBYTE)hIl2Cpp + HHMBNHHHMLB_GNKOMIEMKDG_OFFSET))();
	}

	::System::Void INCOCJFPGJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMBNHHHMLB_INCOCJFPGJJ_OFFSET))(this);
	}

	::System::Void LFALKOBGHDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMBNHHHMLB_LFALKOBGHDB_OFFSET))(this);
	}

	::System::Boolean IFGKGKCFKEB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMBNHHHMLB_IFGKGKCFKEB_OFFSET))(this);
	}

	::System::Void AGPCIABAOFB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMBNHHHMLB_AGPCIABAOFB_OFFSET))(this);
	}

	::System::Boolean BPLPBGDIMBB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMBNHHHMLB_BPLPBGDIMBB_OFFSET))(this);
	}

	::System::Void KEODLFNKBNB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMBNHHHMLB_KEODLFNKBNB_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHMBNHHHMLB_DIOHMLKHOHL_OFFSET))(this);
	}
};
