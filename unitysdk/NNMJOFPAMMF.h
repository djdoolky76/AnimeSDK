#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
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

#define NNMJOFPAMMF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xF090D20)
#define NNMJOFPAMMF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0xF090C60)
#define NNMJOFPAMMF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xF090930)
#define NNMJOFPAMMF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xF0908D0)
#define NNMJOFPAMMF_FROMFLX_OFFSET UNITYSDK_OFFSET(0xF090E30)
#define NNMJOFPAMMF_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0xF0907D0)
#define NNMJOFPAMMF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xF090EB0)
#define NNMJOFPAMMF_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0xF0915F0)
#define NNMJOFPAMMF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0xF091870)
#define NNMJOFPAMMF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0xF090E20)
#define NNMJOFPAMMF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0xF0916C0)
#define NNMJOFPAMMF__CTOR_OFFSET UNITYSDK_OFFSET(0xF0915E0)

inline static constexpr unsigned int NNMJOFPAMMF_TypeDefinitionIndex = 42923;

class NNMJOFPAMMF : public ::HOIFMLPFFMC
{
public:
	::System::String* HMBCDPJDDMN; // 0x40
	::MoleMole::Config::DynamicFloat* HJJFNIJOBKB; // 0x48
	::MoleMole::Config::DynamicInt* FFBDNEJDACC; // 0x50
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x58
	::MoleMole::Config::AbilityTargetting FKALMMADFEH; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMJOFPAMMF__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NNMJOFPAMMF_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NNMJOFPAMMF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NNMJOFPAMMF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMJOFPAMMF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNMJOFPAMMF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NNMJOFPAMMF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NNMJOFPAMMF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NNMJOFPAMMF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NNMJOFPAMMF_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::NNMJOFPAMMF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NNMJOFPAMMF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NNMJOFPAMMF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NNMJOFPAMMF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NNMJOFPAMMF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NNMJOFPAMMF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
