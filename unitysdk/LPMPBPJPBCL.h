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

#define LPMPBPJPBCL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15A5A120)
#define LPMPBPJPBCL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15A5A090)
#define LPMPBPJPBCL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15A59E70)
#define LPMPBPJPBCL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15A59E10)
#define LPMPBPJPBCL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15A5A230)
#define LPMPBPJPBCL_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x15A59D20)
#define LPMPBPJPBCL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15A5A2B0)
#define LPMPBPJPBCL_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x15A5A740)
#define LPMPBPJPBCL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15A5A5E0)
#define LPMPBPJPBCL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15A5A220)
#define LPMPBPJPBCL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15A5A810)
#define LPMPBPJPBCL__CTOR_OFFSET UNITYSDK_OFFSET(0x15A5A5D0)

inline static constexpr unsigned int LPMPBPJPBCL_TypeDefinitionIndex = 87574;

class LPMPBPJPBCL : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* ANCJIPLOCIP; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMPBPJPBCL__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LPMPBPJPBCL_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LPMPBPJPBCL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LPMPBPJPBCL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMPBPJPBCL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMPBPJPBCL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LPMPBPJPBCL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LPMPBPJPBCL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LPMPBPJPBCL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LPMPBPJPBCL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LPMPBPJPBCL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LPMPBPJPBCL_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::LPMPBPJPBCL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LPMPBPJPBCL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LPMPBPJPBCL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LPMPBPJPBCL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
