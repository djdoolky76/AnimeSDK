#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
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

#define NHFJDFBOBKD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x170133B0)
#define NHFJDFBOBKD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17013320)
#define NHFJDFBOBKD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17013170)
#define NHFJDFBOBKD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17013110)
#define NHFJDFBOBKD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x170134C0)
#define NHFJDFBOBKD_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x17013010)
#define NHFJDFBOBKD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17013540)
#define NHFJDFBOBKD_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x17013A90)
#define NHFJDFBOBKD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17013930)
#define NHFJDFBOBKD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x170134B0)
#define NHFJDFBOBKD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17013780)
#define NHFJDFBOBKD__CTOR_OFFSET UNITYSDK_OFFSET(0x17013710)

inline static constexpr unsigned int NHFJDFBOBKD_TypeDefinitionIndex = 91330;

class NHFJDFBOBKD : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* MALAOKKGHKI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFJDFBOBKD__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NHFJDFBOBKD_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NHFJDFBOBKD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NHFJDFBOBKD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFJDFBOBKD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHFJDFBOBKD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NHFJDFBOBKD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NHFJDFBOBKD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NHFJDFBOBKD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NHFJDFBOBKD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NHFJDFBOBKD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NHFJDFBOBKD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NHFJDFBOBKD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NHFJDFBOBKD_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NHFJDFBOBKD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NHFJDFBOBKD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
