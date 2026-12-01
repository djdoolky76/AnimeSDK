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
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define DIFJCHBCBLH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19A1AAE0)
#define DIFJCHBCBLH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19A1AA90)
#define DIFJCHBCBLH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19A1A810)
#define DIFJCHBCBLH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19A1A7B0)
#define DIFJCHBCBLH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19A1ABF0)
#define DIFJCHBCBLH_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x19A1A680)
#define DIFJCHBCBLH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19A1AC70)
#define DIFJCHBCBLH_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x19A1B110)
#define DIFJCHBCBLH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19A1B1E0)
#define DIFJCHBCBLH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19A1ABE0)
#define DIFJCHBCBLH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19A1AF60)
#define DIFJCHBCBLH__CTOR_OFFSET UNITYSDK_OFFSET(0x19A1AF50)

inline static constexpr unsigned int DIFJCHBCBLH_TypeDefinitionIndex = 67048;

class DIFJCHBCBLH : public ::HOIFMLPFFMC
{
public:
	::System::Boolean JMFGHNJPHHL; // 0x40
	::System::Byte _padding0[0x3];
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFJCHBCBLH__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DIFJCHBCBLH_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DIFJCHBCBLH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DIFJCHBCBLH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFJCHBCBLH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFJCHBCBLH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DIFJCHBCBLH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DIFJCHBCBLH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DIFJCHBCBLH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DIFJCHBCBLH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DIFJCHBCBLH_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DIFJCHBCBLH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DIFJCHBCBLH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DIFJCHBCBLH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DIFJCHBCBLH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DIFJCHBCBLH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
