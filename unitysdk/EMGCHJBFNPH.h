#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/TeamRelationship.h"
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

#define EMGCHJBFNPH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16D55520)
#define EMGCHJBFNPH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16D554D0)
#define EMGCHJBFNPH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16D55250)
#define EMGCHJBFNPH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16D551F0)
#define EMGCHJBFNPH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16D55630)
#define EMGCHJBFNPH_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x16D550F0)
#define EMGCHJBFNPH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16D556B0)
#define EMGCHJBFNPH_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x16D559B0)
#define EMGCHJBFNPH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16D55C30)
#define EMGCHJBFNPH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16D55620)
#define EMGCHJBFNPH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16D55A80)
#define EMGCHJBFNPH__CTOR_OFFSET UNITYSDK_OFFSET(0x16D559A0)

inline static constexpr unsigned int EMGCHJBFNPH_TypeDefinitionIndex = 41170;

class EMGCHJBFNPH : public ::HOIFMLPFFMC
{
public:
	::System::Boolean PBOLKOLEAFL; // 0x40
	::System::Byte _padding0[0x3];
	::MoleMole::Config::TeamRelationship ALPFOIFBPLK; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGCHJBFNPH__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EMGCHJBFNPH_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EMGCHJBFNPH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EMGCHJBFNPH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGCHJBFNPH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMGCHJBFNPH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EMGCHJBFNPH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EMGCHJBFNPH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EMGCHJBFNPH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EMGCHJBFNPH_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::EMGCHJBFNPH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EMGCHJBFNPH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EMGCHJBFNPH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EMGCHJBFNPH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EMGCHJBFNPH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EMGCHJBFNPH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
