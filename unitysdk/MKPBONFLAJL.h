#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/GGDFJOBIIIC.h"

class CNCEDJHGFGO;
class FBPFJNBDPEG;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }

#define MKPBONFLAJL_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x144DEFB0)
#define MKPBONFLAJL_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x144DEE80)
#define MKPBONFLAJL_FMPNOPHDBLL_OFFSET UNITYSDK_OFFSET(0x144DEFA0)
#define MKPBONFLAJL_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x144DED70)
#define MKPBONFLAJL_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x144DF1A0)
#define MKPBONFLAJL_JGLFKOILLME_OFFSET UNITYSDK_OFFSET(0x144DEF30)
#define MKPBONFLAJL_MOCLDKEAMFD_OFFSET UNITYSDK_OFFSET(0x144DEF10)
#define MKPBONFLAJL_OKGDOBKOKOH_OFFSET UNITYSDK_OFFSET(0x144DF000)
#define MKPBONFLAJL_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x144DECA0)
#define MKPBONFLAJL_PIJNDDKANMJ_OFFSET UNITYSDK_OFFSET(0x144DB9E0)
#define MKPBONFLAJL__CCTOR_OFFSET UNITYSDK_OFFSET(0x144DEDC0)
#define MKPBONFLAJL__CTOR_OFFSET UNITYSDK_OFFSET(0x144DEE40)

inline static constexpr unsigned int MKPBONFLAJL_TypeDefinitionIndex = 50772;

class MKPBONFLAJL : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Single JMOEDNJEDOD; // 0x0
	// static const ::System::Single GDOKCFLFCBA; // 0x0
	// static const ::System::Int32 FKGEPDNENDL = 0xC; // 0x0
	::FBPFJNBDPEG* KIADAMAMPFG; // 0x48
	::GGDFJOBIIIC EHJKOHAMDKA; // 0x50
	::System::Action_2<::MKPBONFLAJL*, ::GGDFJOBIIIC>* HCGBBNHKDOC; // 0x68
	::System::Action_1<::GGDFJOBIIIC>* AEPIPJCIDLE; // 0x70
	::GGDFJOBIIIC DIJBEBLCDKC; // 0x78
	::System::Single EEGHEAHBGHA; // 0x90
	::System::Single PCDJLFJHOKK; // 0x94
	::System::Single IGFJGOPNOBF; // 0x98

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MKPBONFLAJL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPBONFLAJL__CTOR_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPBONFLAJL_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPBONFLAJL_GETCLASSID_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPBONFLAJL_DIOHMLKHOHL_OFFSET))(this);
	}

	::GGDFJOBIIIC MOCLDKEAMFD()
	{
		return ((::GGDFJOBIIIC(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPBONFLAJL_MOCLDKEAMFD_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* JGLFKOILLME()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPBONFLAJL_JGLFKOILLME_OFFSET))(this);
	}

	::CNCEDJHGFGO* FMPNOPHDBLL()
	{
		return ((::CNCEDJHGFGO*(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPBONFLAJL_FMPNOPHDBLL_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPBONFLAJL_CBKLEJCBEGL_OFFSET))(this);
	}

	::System::Void PIJNDDKANMJ(::GGDFJOBIIIC HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::GGDFJOBIIIC))((::PBYTE)hIl2Cpp + MKPBONFLAJL_PIJNDDKANMJ_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::MKPBONFLAJL* GNKOMIEMKDG()
	{
		return ((::MKPBONFLAJL*(*)())((::PBYTE)hIl2Cpp + MKPBONFLAJL_GNKOMIEMKDG_OFFSET))();
	}

	::System::Single OKGDOBKOKOH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MKPBONFLAJL_OKGDOBKOKOH_OFFSET))(this);
	}
};
