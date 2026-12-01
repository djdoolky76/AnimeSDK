#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/KIPMEKPEFEA.h"

class ADBPGKOLGIO;
class CDDNJNLMMHO;
class IPOHMKBLDOJ;
class PAKBGOAMOBH;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class AttackPatternMorphBase; }

#define LLPOGFPNPOJ_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x183DB400)
#define LLPOGFPNPOJ_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x183DB470)
#define LLPOGFPNPOJ_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x183DB2C0)
#define LLPOGFPNPOJ_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x183DB500)
#define LLPOGFPNPOJ_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x183DB180)
#define LLPOGFPNPOJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x183DB310)
#define LLPOGFPNPOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x183DB390)

inline static constexpr unsigned int LLPOGFPNPOJ_TypeDefinitionIndex = 72747;

class LLPOGFPNPOJ : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0xB; // 0x0
	::MoleMole::Battle::Entity* IGGLFNJMIMD; // 0x48
	::CDDNJNLMMHO* BDIAFLGAOIM; // 0x50
	::PAKBGOAMOBH* EFOJGDKNFPG; // 0x58
	::IPOHMKBLDOJ* HJGFGJDHANC; // 0x60
	::ADBPGKOLGIO* ICGJNCHMPBG; // 0x68
	::MoleMole::Config::AttackPatternMorphBase* ICNPMAMBAPO; // 0x70
	::KIPMEKPEFEA AAJCGKMBMGN; // 0x78
	::System::Single HNADDAHLIFJ; // 0x7C

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LLPOGFPNPOJ__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLPOGFPNPOJ__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLPOGFPNPOJ_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLPOGFPNPOJ_GETCLASSID_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::MoleMole::Config::AttackPatternMorphBase* ICNPMAMBAPO, ::System::Single HNADDAHLIFJ, ::MoleMole::Battle::Entity* IGGLFNJMIMD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::AttackPatternMorphBase*, ::System::Single, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LLPOGFPNPOJ_CBKLEJCBEGL_OFFSET))(this, ICNPMAMBAPO, HNADDAHLIFJ, IGGLFNJMIMD);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLPOGFPNPOJ_DIOHMLKHOHL_OFFSET))(this);
	}

	static ::LLPOGFPNPOJ* GNKOMIEMKDG()
	{
		return ((::LLPOGFPNPOJ*(*)())((::PBYTE)hIl2Cpp + LLPOGFPNPOJ_GNKOMIEMKDG_OFFSET))();
	}
};
