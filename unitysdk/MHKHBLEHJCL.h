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
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MHKHBLEHJCL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1275E770)
#define MHKHBLEHJCL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1275E6E0)
#define MHKHBLEHJCL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1275E3F0)
#define MHKHBLEHJCL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1275E390)
#define MHKHBLEHJCL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1275E880)
#define MHKHBLEHJCL_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1275E290)
#define MHKHBLEHJCL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1275E900)
#define MHKHBLEHJCL_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1275EF30)
#define MHKHBLEHJCL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1275F000)
#define MHKHBLEHJCL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1275E870)
#define MHKHBLEHJCL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1275ED80)
#define MHKHBLEHJCL__CTOR_OFFSET UNITYSDK_OFFSET(0x1275ED70)

inline static constexpr unsigned int MHKHBLEHJCL_TypeDefinitionIndex = 59520;

class MHKHBLEHJCL : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* HHMEENJEGAM; // 0x40
	::System::Boolean OHBBDFNILAE; // 0x48
	::System::Byte _padding0[0x3];
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKHBLEHJCL__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MHKHBLEHJCL_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MHKHBLEHJCL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MHKHBLEHJCL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKHBLEHJCL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHKHBLEHJCL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MHKHBLEHJCL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MHKHBLEHJCL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MHKHBLEHJCL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MHKHBLEHJCL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MHKHBLEHJCL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MHKHBLEHJCL_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::MHKHBLEHJCL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MHKHBLEHJCL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MHKHBLEHJCL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MHKHBLEHJCL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
