#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/CharacterSize.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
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

#define BEFJEAGDCMI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14C7E620)
#define BEFJEAGDCMI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14C7E5D0)
#define BEFJEAGDCMI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14C7E3E0)
#define BEFJEAGDCMI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14C7E380)
#define BEFJEAGDCMI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14C7E730)
#define BEFJEAGDCMI_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x14C7E280)
#define BEFJEAGDCMI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14C7E7B0)
#define BEFJEAGDCMI_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x14C7EA80)
#define BEFJEAGDCMI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14C7ED00)
#define BEFJEAGDCMI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14C7E720)
#define BEFJEAGDCMI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14C7EB50)
#define BEFJEAGDCMI__CTOR_OFFSET UNITYSDK_OFFSET(0x14C7EA70)

inline static constexpr unsigned int BEFJEAGDCMI_TypeDefinitionIndex = 56818;

class BEFJEAGDCMI : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::CharacterSize GNANAHBPPHN; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFJEAGDCMI__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BEFJEAGDCMI_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BEFJEAGDCMI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BEFJEAGDCMI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFJEAGDCMI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFJEAGDCMI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BEFJEAGDCMI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BEFJEAGDCMI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BEFJEAGDCMI_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::BEFJEAGDCMI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BEFJEAGDCMI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BEFJEAGDCMI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BEFJEAGDCMI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BEFJEAGDCMI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BEFJEAGDCMI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BEFJEAGDCMI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
