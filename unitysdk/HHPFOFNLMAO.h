#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PIELDLGBMPP.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/AHGIOPELDGJ.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class EEDKBBELBEL;
class LODKMMPEDHL;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HHPFOFNLMAO_AODMMNFPCDN_OFFSET UNITYSDK_OFFSET(0x18C0C7F0)
#define HHPFOFNLMAO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18C0B0A0)
#define HHPFOFNLMAO_EJHMKDGABJC_OFFSET UNITYSDK_OFFSET(0x18C0A720)
#define HHPFOFNLMAO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18C0B030)
#define HHPFOFNLMAO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18C0C130)
#define HHPFOFNLMAO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18C0C0D0)
#define HHPFOFNLMAO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18C0B1B0)
#define HHPFOFNLMAO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18C0B230)
#define HHPFOFNLMAO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18C0C690)
#define HHPFOFNLMAO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18C0B1A0)
#define HHPFOFNLMAO_KEPJNEOMBCO_OFFSET UNITYSDK_OFFSET(0x18C0AFA0)
#define HHPFOFNLMAO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18C0C920)
#define HHPFOFNLMAO__CTOR_OFFSET UNITYSDK_OFFSET(0x18C0C680)

inline static constexpr unsigned int HHPFOFNLMAO_TypeDefinitionIndex = 60756;

class HHPFOFNLMAO : public ::PIELDLGBMPP
{
public:
	::MoleMole::Config::ConfigPosRot* LHKBCGKJDAH; // 0x10
	::MoleMole::Config::ConfigPosRot* LPNNOMLAPPD; // 0x18
	::System::Single KAIOBMHILLN; // 0x20
	::UnityEngine::Vector3 FCFAEEHANJE; // 0x24
	::System::Single HGNDKKCCGDM; // 0x30
	::System::Single KCBEGBCDAAB; // 0x34
	::System::Single NNFBCDMJCLG; // 0x38
	::System::Single CLFONAFDELG; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPFOFNLMAO__CTOR_OFFSET))(this);
	}

	::System::Void EJHMKDGABJC(::MoleMole::Battle::Entity* NLGAOEKAKDI, ::EEDKBBELBEL* AGMBHBLDFJH, ::System::Collections::Generic::List_1<::AHGIOPELDGJ>*& GLGLDJLPKOA, ::UnityEngine::Vector3 JCENFCMOACH, ::UnityEngine::Vector3 KOJOGEIJCOL, ::System::Int32 JILIIPGKGCG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::System::Collections::Generic::List_1<::AHGIOPELDGJ>*&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + HHPFOFNLMAO_EJHMKDGABJC_OFFSET))(this, NLGAOEKAKDI, AGMBHBLDFJH, GLGLDJLPKOA, JCENFCMOACH, KOJOGEIJCOL, JILIIPGKGCG);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HHPFOFNLMAO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::PIELDLGBMPP* DFKGBHLNJNB()
	{
		return ((::PIELDLGBMPP*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPFOFNLMAO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HHPFOFNLMAO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HHPFOFNLMAO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HHPFOFNLMAO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HHPFOFNLMAO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HHPFOFNLMAO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HHPFOFNLMAO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HHPFOFNLMAO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean KEPJNEOMBCO(::System::Single IIJILLBLPPG, ::System::Single DPAJPEPGFOB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + HHPFOFNLMAO_KEPJNEOMBCO_OFFSET))(this, IIJILLBLPPG, DPAJPEPGFOB);
	}

	::System::Void AODMMNFPCDN(::MoleMole::Battle::Entity* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::System::Collections::Generic::List_1<::AHGIOPELDGJ>*& JCDFFNBNOJL, ::UnityEngine::Vector3 KCKPGINALFP, ::UnityEngine::Vector3 PMCFFHCDIPL, ::System::Int32 PMAHFPEKKJD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::EEDKBBELBEL*, ::System::Collections::Generic::List_1<::AHGIOPELDGJ>*&, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32))((::PBYTE)hIl2Cpp + HHPFOFNLMAO_AODMMNFPCDN_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::HHPFOFNLMAO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HHPFOFNLMAO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HHPFOFNLMAO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HHPFOFNLMAO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
