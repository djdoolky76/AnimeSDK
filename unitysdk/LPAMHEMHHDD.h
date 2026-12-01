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
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define LPAMHEMHHDD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15F3B6C0)
#define LPAMHEMHHDD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15F3B630)
#define LPAMHEMHHDD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15F3B410)
#define LPAMHEMHHDD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15F3B3B0)
#define LPAMHEMHHDD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15F3B7D0)
#define LPAMHEMHHDD_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x15F3B2C0)
#define LPAMHEMHHDD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15F3B850)
#define LPAMHEMHHDD_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x15F3BCE0)
#define LPAMHEMHHDD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15F3BB80)
#define LPAMHEMHHDD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15F3B7C0)
#define LPAMHEMHHDD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15F3BDB0)
#define LPAMHEMHHDD__CTOR_OFFSET UNITYSDK_OFFSET(0x15F3BB70)

inline static constexpr unsigned int LPAMHEMHHDD_TypeDefinitionIndex = 55266;

class LPAMHEMHHDD : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicFloat* DEECAMFNDGB; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPAMHEMHHDD__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LPAMHEMHHDD_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LPAMHEMHHDD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LPAMHEMHHDD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPAMHEMHHDD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPAMHEMHHDD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LPAMHEMHHDD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LPAMHEMHHDD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LPAMHEMHHDD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LPAMHEMHHDD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LPAMHEMHHDD_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::LPAMHEMHHDD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LPAMHEMHHDD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LPAMHEMHHDD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LPAMHEMHHDD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LPAMHEMHHDD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
