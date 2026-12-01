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

#define EKAJBCMGKOF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19F387C0)
#define EKAJBCMGKOF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19F38730)
#define EKAJBCMGKOF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19F38550)
#define EKAJBCMGKOF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19F384F0)
#define EKAJBCMGKOF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19F388D0)
#define EKAJBCMGKOF_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x19F38400)
#define EKAJBCMGKOF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19F38950)
#define EKAJBCMGKOF_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x19F38D00)
#define EKAJBCMGKOF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19F38DD0)
#define EKAJBCMGKOF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19F388C0)
#define EKAJBCMGKOF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19F38B50)
#define EKAJBCMGKOF__CTOR_OFFSET UNITYSDK_OFFSET(0x19F38B40)

inline static constexpr unsigned int EKAJBCMGKOF_TypeDefinitionIndex = 81452;

class EKAJBCMGKOF : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* KJKJAJAOCHB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKAJBCMGKOF__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EKAJBCMGKOF_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EKAJBCMGKOF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EKAJBCMGKOF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKAJBCMGKOF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKAJBCMGKOF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EKAJBCMGKOF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EKAJBCMGKOF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EKAJBCMGKOF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EKAJBCMGKOF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EKAJBCMGKOF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EKAJBCMGKOF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EKAJBCMGKOF_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::EKAJBCMGKOF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EKAJBCMGKOF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EKAJBCMGKOF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
