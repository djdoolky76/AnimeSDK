#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/Config/BuddyFightModeType.h"

class BBGBBECMGGA;
namespace System { class Action; }

#define JIGIOMAIGLC_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14DA6890)
#define JIGIOMAIGLC_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14DA6720)
#define JIGIOMAIGLC_GJIPJCFMKJE_OFFSET UNITYSDK_OFFSET(0x14DA6920)
#define JIGIOMAIGLC_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14DA6810)
#define JIGIOMAIGLC_HFFNHCJMMJA_OFFSET UNITYSDK_OFFSET(0x14DA6800)
#define JIGIOMAIGLC_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14DA6660)
#define JIGIOMAIGLC__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DA6770)
#define JIGIOMAIGLC__CTOR_OFFSET UNITYSDK_OFFSET(0x14DA67F0)

inline static constexpr unsigned int JIGIOMAIGLC_TypeDefinitionIndex = 52200;

class JIGIOMAIGLC : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xE0; // 0x0
	::System::Action* BNDLMDOBAGK; // 0x48
	::BBGBBECMGGA* APFPFACPBDL; // 0x50
	::System::Action* FDKMKCLKGNO; // 0x58
	::BBGBBECMGGA* NPBIPFNDHOB; // 0x60
	::MoleMole::Config::BuddyFightModeType KPPBCBAPJGJ; // 0x68

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JIGIOMAIGLC__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIGIOMAIGLC__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIGIOMAIGLC_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIGIOMAIGLC_GETCLASSID_OFFSET))(this);
	}

	::MoleMole::Config::BuddyFightModeType HFFNHCJMMJA()
	{
		return ((::MoleMole::Config::BuddyFightModeType(*)(::PVOID))((::PBYTE)hIl2Cpp + JIGIOMAIGLC_HFFNHCJMMJA_OFFSET))(this);
	}

	static ::JIGIOMAIGLC* GNKOMIEMKDG()
	{
		return ((::JIGIOMAIGLC*(*)())((::PBYTE)hIl2Cpp + JIGIOMAIGLC_GNKOMIEMKDG_OFFSET))();
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JIGIOMAIGLC_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void GJIPJCFMKJE(::MoleMole::Config::BuddyFightModeType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::BuddyFightModeType))((::PBYTE)hIl2Cpp + JIGIOMAIGLC_GJIPJCFMKJE_OFFSET))(this, HNKPIJBBEMN);
	}
};
