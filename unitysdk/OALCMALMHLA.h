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
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define OALCMALMHLA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14D08D80)
#define OALCMALMHLA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14D08CB0)
#define OALCMALMHLA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14D08780)
#define OALCMALMHLA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14D08720)
#define OALCMALMHLA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14D08E90)
#define OALCMALMHLA_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x14D08330)
#define OALCMALMHLA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14D08F10)
#define OALCMALMHLA_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x14D09D20)
#define OALCMALMHLA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14D09A10)
#define OALCMALMHLA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14D08E80)
#define OALCMALMHLA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14D09B70)
#define OALCMALMHLA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D09A00)

inline static constexpr unsigned int OALCMALMHLA_TypeDefinitionIndex = 82157;

class OALCMALMHLA : public ::HOIFMLPFFMC
{
public:
	::System::String* CMJDLNICNFE; // 0x40
	::MoleMole::Config::DynamicFloat* GKGABEIFCHK; // 0x48
	::MoleMole::Config::DynamicInt* ABMMIJAIBGL; // 0x50
	::System::String* OFGLFNDMMEG; // 0x58
	::System::Int32 DCMOICDBAAF; // 0x60
	::System::Boolean AJANCGHHGPE; // 0x64
	::System::Byte _padding0[0x3];
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OALCMALMHLA__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OALCMALMHLA_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OALCMALMHLA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OALCMALMHLA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + OALCMALMHLA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OALCMALMHLA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OALCMALMHLA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OALCMALMHLA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OALCMALMHLA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OALCMALMHLA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OALCMALMHLA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::OALCMALMHLA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OALCMALMHLA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OALCMALMHLA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OALCMALMHLA_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OALCMALMHLA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
