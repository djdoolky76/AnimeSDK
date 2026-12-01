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

#define JEEPJIEEEBD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x163B46A0)
#define JEEPJIEEEBD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x163B45E0)
#define JEEPJIEEEBD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x163B42E0)
#define JEEPJIEEEBD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x163B4280)
#define JEEPJIEEEBD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x163B47B0)
#define JEEPJIEEEBD_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x163B4180)
#define JEEPJIEEEBD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x163B4830)
#define JEEPJIEEEBD_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x163B5170)
#define JEEPJIEEEBD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x163B5010)
#define JEEPJIEEEBD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x163B47A0)
#define JEEPJIEEEBD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x163B4E60)
#define JEEPJIEEEBD__CTOR_OFFSET UNITYSDK_OFFSET(0x163B4E50)

inline static constexpr unsigned int JEEPJIEEEBD_TypeDefinitionIndex = 96443;

class JEEPJIEEEBD : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* ELGBPCMEINF; // 0x40
	::MoleMole::Config::DynamicInt* KLHBNHJIBEF; // 0x48
	::MoleMole::Config::DynamicInt* MDDPFFLJMNM; // 0x50
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEPJIEEEBD__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JEEPJIEEEBD_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JEEPJIEEEBD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JEEPJIEEEBD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEPJIEEEBD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEEPJIEEEBD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JEEPJIEEEBD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JEEPJIEEEBD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JEEPJIEEEBD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JEEPJIEEEBD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JEEPJIEEEBD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JEEPJIEEEBD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JEEPJIEEEBD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JEEPJIEEEBD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JEEPJIEEEBD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JEEPJIEEEBD_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
