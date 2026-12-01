#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/CharacterAliveState.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define CGPFPFPKGPM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x12C28110)
#define CGPFPFPKGPM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x12C280C0)
#define CGPFPFPKGPM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12C27E40)
#define CGPFPFPKGPM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12C27DE0)
#define CGPFPFPKGPM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12C28220)
#define CGPFPFPKGPM_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x12C27CE0)
#define CGPFPFPKGPM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12C282A0)
#define CGPFPFPKGPM_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x12C28590)
#define CGPFPFPKGPM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x12C28660)
#define CGPFPFPKGPM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x12C28210)
#define CGPFPFPKGPM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x12C287C0)
#define CGPFPFPKGPM__CTOR_OFFSET UNITYSDK_OFFSET(0x12C28580)

inline static constexpr unsigned int CGPFPFPKGPM_TypeDefinitionIndex = 69050;

class CGPFPFPKGPM : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::CharacterAliveState GKMIHKPOEFO; // 0x40
	::System::Boolean PBOLKOLEAFL; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGPFPFPKGPM__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CGPFPFPKGPM_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CGPFPFPKGPM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CGPFPFPKGPM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGPFPFPKGPM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CGPFPFPKGPM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CGPFPFPKGPM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CGPFPFPKGPM_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CGPFPFPKGPM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CGPFPFPKGPM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CGPFPFPKGPM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CGPFPFPKGPM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CGPFPFPKGPM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CGPFPFPKGPM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CGPFPFPKGPM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CGPFPFPKGPM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
