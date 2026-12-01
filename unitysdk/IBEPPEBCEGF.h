#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIELDLGBMPP.h"
#include "unitysdk/AHGIOPELDGJ.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EEDKBBELBEL;
class LODKMMPEDHL;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IBEPPEBCEGF_AODMMNFPCDN_OFFSET UNITYSDK_OFFSET(0xD01FE60)
#define IBEPPEBCEGF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xD01EE20)
#define IBEPPEBCEGF_EJHMKDGABJC_OFFSET UNITYSDK_OFFSET(0xD01E660)
#define IBEPPEBCEGF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0xD01EDB0)
#define IBEPPEBCEGF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xD01F7E0)
#define IBEPPEBCEGF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xD01F780)
#define IBEPPEBCEGF_FROMFLX_OFFSET UNITYSDK_OFFSET(0xD01EF30)
#define IBEPPEBCEGF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xD01EFB0)
#define IBEPPEBCEGF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0xD01FD00)
#define IBEPPEBCEGF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0xD01EF20)
#define IBEPPEBCEGF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0xD01FF90)
#define IBEPPEBCEGF__CTOR_OFFSET UNITYSDK_OFFSET(0xD01FCF0)

inline static constexpr unsigned int IBEPPEBCEGF_TypeDefinitionIndex = 74613;

class IBEPPEBCEGF : public ::PIELDLGBMPP
{
public:
	::MoleMole::Config::ConfigPosRot* LPNNOMLAPPD; // 0x10
	::MoleMole::Config::ConfigPosRot* LHKBCGKJDAH; // 0x18
	::System::Int32 MIPACOKFIGF; // 0x20
	::System::Single HJJFNIJOBKB; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEPPEBCEGF__CTOR_OFFSET))(this);
	}

	::System::Void EJHMKDGABJC(::MoleMole::Battle::Entity* NLGAOEKAKDI, ::EEDKBBELBEL* AGMBHBLDFJH, ::System::Collections::Generic::List_1<::AHGIOPELDGJ>*& GLGLDJLPKOA, ::UnityEngine::Vector3 JCENFCMOACH, ::UnityEngine::Vector3 KOJOGEIJCOL, ::System::Int32 JILIIPGKGCG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::System::Collections::Generic::List_1<::AHGIOPELDGJ>*&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + IBEPPEBCEGF_EJHMKDGABJC_OFFSET))(this, NLGAOEKAKDI, AGMBHBLDFJH, GLGLDJLPKOA, JCENFCMOACH, KOJOGEIJCOL, JILIIPGKGCG);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IBEPPEBCEGF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::PIELDLGBMPP* DFKGBHLNJNB()
	{
		return ((::PIELDLGBMPP*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEPPEBCEGF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IBEPPEBCEGF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IBEPPEBCEGF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IBEPPEBCEGF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IBEPPEBCEGF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IBEPPEBCEGF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IBEPPEBCEGF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void AODMMNFPCDN(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::System::Collections::Generic::List_1<::AHGIOPELDGJ>*& JCDFFNBNOJL, ::UnityEngine::Vector3 KCKPGINALFP, ::UnityEngine::Vector3 PMCFFHCDIPL, ::System::Int32 PMAHFPEKKJD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::System::Collections::Generic::List_1<::AHGIOPELDGJ>*&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + IBEPPEBCEGF_AODMMNFPCDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IBEPPEBCEGF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IBEPPEBCEGF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IBEPPEBCEGF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IBEPPEBCEGF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IBEPPEBCEGF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
