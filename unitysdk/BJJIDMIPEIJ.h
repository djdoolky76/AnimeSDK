#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define BJJIDMIPEIJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15A89070)
#define BJJIDMIPEIJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15A88FE0)
#define BJJIDMIPEIJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15A88E00)
#define BJJIDMIPEIJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15A88DA0)
#define BJJIDMIPEIJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15A89180)
#define BJJIDMIPEIJ_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x15A88CA0)
#define BJJIDMIPEIJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15A89200)
#define BJJIDMIPEIJ_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x15A89710)
#define BJJIDMIPEIJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15A89400)
#define BJJIDMIPEIJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15A89170)
#define BJJIDMIPEIJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15A89560)
#define BJJIDMIPEIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15A893F0)

inline static constexpr unsigned int BJJIDMIPEIJ_TypeDefinitionIndex = 59935;

class BJJIDMIPEIJ : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* PPGHCGCBBCB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJJIDMIPEIJ__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BJJIDMIPEIJ_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BJJIDMIPEIJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BJJIDMIPEIJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJJIDMIPEIJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJJIDMIPEIJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BJJIDMIPEIJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BJJIDMIPEIJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BJJIDMIPEIJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BJJIDMIPEIJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::BJJIDMIPEIJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BJJIDMIPEIJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BJJIDMIPEIJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BJJIDMIPEIJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BJJIDMIPEIJ_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BJJIDMIPEIJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
