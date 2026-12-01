#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define BNHBBOFDJHJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D6707F0)
#define BNHBBOFDJHJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D670750)
#define BNHBBOFDJHJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D6704C0)
#define BNHBBOFDJHJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D670460)
#define BNHBBOFDJHJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D670900)
#define BNHBBOFDJHJ_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1D670360)
#define BNHBBOFDJHJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D670980)
#define BNHBBOFDJHJ_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1D670E30)
#define BNHBBOFDJHJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D6710B0)
#define BNHBBOFDJHJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D6708F0)
#define BNHBBOFDJHJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D670F00)
#define BNHBBOFDJHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1D670E20)

inline static constexpr unsigned int BNHBBOFDJHJ_TypeDefinitionIndex = 40904;

class BNHBBOFDJHJ : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* FFBDNEJDACC; // 0x40
	::MoleMole::Config::DynamicString* ALNGJMAKEEG; // 0x48
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHBBOFDJHJ__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BNHBBOFDJHJ_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BNHBBOFDJHJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BNHBBOFDJHJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHBBOFDJHJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNHBBOFDJHJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BNHBBOFDJHJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BNHBBOFDJHJ_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BNHBBOFDJHJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BNHBBOFDJHJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BNHBBOFDJHJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BNHBBOFDJHJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BNHBBOFDJHJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BNHBBOFDJHJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BNHBBOFDJHJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BNHBBOFDJHJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
