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

#define BDILGGIEGHE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17FB9F10)
#define BDILGGIEGHE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17FB9E80)
#define BDILGGIEGHE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17FB9AC0)
#define BDILGGIEGHE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17FB9A60)
#define BDILGGIEGHE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17FBA020)
#define BDILGGIEGHE_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x17FB98D0)
#define BDILGGIEGHE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17FBA0A0)
#define BDILGGIEGHE_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x17FBA830)
#define BDILGGIEGHE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17FBA900)
#define BDILGGIEGHE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17FBA010)
#define BDILGGIEGHE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17FBA680)
#define BDILGGIEGHE__CTOR_OFFSET UNITYSDK_OFFSET(0x17FBA670)

inline static constexpr unsigned int BDILGGIEGHE_TypeDefinitionIndex = 50043;

class BDILGGIEGHE : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* ANCJIPLOCIP; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x48
	::System::Boolean AGKGDJJAOMN; // 0x4C
	::System::Boolean LPNMJKGKPIA; // 0x4D

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDILGGIEGHE__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BDILGGIEGHE_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BDILGGIEGHE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BDILGGIEGHE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + BDILGGIEGHE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BDILGGIEGHE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BDILGGIEGHE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BDILGGIEGHE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BDILGGIEGHE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BDILGGIEGHE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BDILGGIEGHE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BDILGGIEGHE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BDILGGIEGHE_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::BDILGGIEGHE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BDILGGIEGHE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BDILGGIEGHE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
