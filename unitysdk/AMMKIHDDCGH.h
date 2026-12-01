#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MoleMole/Config/BuddyFightModeType.h"

class BBGBBECMGGA;
class FAHEJCMMPML;
namespace System { class Action; }

#define AMMKIHDDCGH_BJBJEIODDHJ_OFFSET UNITYSDK_OFFSET(0x14C4C1C0)
#define AMMKIHDDCGH_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x14C4C2E0)
#define AMMKIHDDCGH_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x14C4BEB0)
#define AMMKIHDDCGH_GJIPJCFMKJE_OFFSET UNITYSDK_OFFSET(0x14C4BFA0)
#define AMMKIHDDCGH_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x14C4C140)
#define AMMKIHDDCGH_HFFNHCJMMJA_OFFSET UNITYSDK_OFFSET(0x14C4BF90)
#define AMMKIHDDCGH_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x14C4BE60)
#define AMMKIHDDCGH__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C4BF00)
#define AMMKIHDDCGH__CTOR_OFFSET UNITYSDK_OFFSET(0x14C4BF80)

inline static constexpr unsigned int AMMKIHDDCGH_TypeDefinitionIndex = 57044;

class AMMKIHDDCGH : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xF; // 0x0
	::BBGBBECMGGA* NPBIPFNDHOB; // 0x48
	::System::Action* PINMEAJLDFK; // 0x50
	::System::Action* BNDLMDOBAGK; // 0x58
	::System::Action* FDKMKCLKGNO; // 0x60
	::BBGBBECMGGA* APFPFACPBDL; // 0x68
	::MoleMole::Config::BuddyFightModeType KPPBCBAPJGJ; // 0x70

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMMKIHDDCGH__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMKIHDDCGH__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMKIHDDCGH_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMKIHDDCGH_GETCLASSID_OFFSET))(this);
	}

	::MoleMole::Config::BuddyFightModeType HFFNHCJMMJA()
	{
		return ((::MoleMole::Config::BuddyFightModeType(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMKIHDDCGH_HFFNHCJMMJA_OFFSET))(this);
	}

	::System::Void GJIPJCFMKJE(::MoleMole::Config::BuddyFightModeType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::BuddyFightModeType))((::PBYTE)hIl2Cpp + AMMKIHDDCGH_GJIPJCFMKJE_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::AMMKIHDDCGH* GNKOMIEMKDG()
	{
		return ((::AMMKIHDDCGH*(*)())((::PBYTE)hIl2Cpp + AMMKIHDDCGH_GNKOMIEMKDG_OFFSET))();
	}

	::FAHEJCMMPML* BJBJEIODDHJ()
	{
		return ((::FAHEJCMMPML*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMKIHDDCGH_BJBJEIODDHJ_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMMKIHDDCGH_DIOHMLKHOHL_OFFSET))(this);
	}
};
