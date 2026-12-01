#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/IGOIBJBEBOJ.h"
#include "unitysdk/JAGAPMINEFO.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
#include "unitysdk/MoleMole/Config/MonsterStrengthType.h"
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
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GPJALGJPPFM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17CBBD50)
#define GPJALGJPPFM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17CBBCB0)
#define GPJALGJPPFM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17CBB7A0)
#define GPJALGJPPFM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17CBB740)
#define GPJALGJPPFM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17CBBE60)
#define GPJALGJPPFM_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x17CBB640)
#define GPJALGJPPFM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17CBBEE0)
#define GPJALGJPPFM_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x17CBCB70)
#define GPJALGJPPFM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17CBCA10)
#define GPJALGJPPFM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17CBBE50)
#define GPJALGJPPFM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17CBC860)
#define GPJALGJPPFM__CTOR_OFFSET UNITYSDK_OFFSET(0x17CBC850)

inline static constexpr unsigned int GPJALGJPPFM_TypeDefinitionIndex = 90012;

class GPJALGJPPFM : public ::HOIFMLPFFMC
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::MonsterStrengthType>* DNKDBECDMIA; // 0x40
	::MoleMole::Config::DynamicInt* HHMEENJEGAM; // 0x48
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x50
	::System::Int32 DFPLEMNCGNG; // 0x54
	::MoleMole::Config::BuffGroupName OFDAIDEALKI; // 0x58
	::IGOIBJBEBOJ EIMLFOKKOEF; // 0x5C
	::JAGAPMINEFO FAKNEICBNJH; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPJALGJPPFM__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GPJALGJPPFM_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GPJALGJPPFM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GPJALGJPPFM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPJALGJPPFM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPJALGJPPFM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GPJALGJPPFM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GPJALGJPPFM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GPJALGJPPFM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GPJALGJPPFM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GPJALGJPPFM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GPJALGJPPFM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GPJALGJPPFM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GPJALGJPPFM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GPJALGJPPFM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GPJALGJPPFM_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
