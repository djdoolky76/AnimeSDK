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

#define KKCBGGIPHNK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17F3E4D0)
#define KKCBGGIPHNK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17F3E440)
#define KKCBGGIPHNK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17F3E260)
#define KKCBGGIPHNK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17F3E200)
#define KKCBGGIPHNK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17F3E5E0)
#define KKCBGGIPHNK_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x17F3E100)
#define KKCBGGIPHNK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17F3E660)
#define KKCBGGIPHNK_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x17F3EB70)
#define KKCBGGIPHNK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17F3E860)
#define KKCBGGIPHNK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17F3E5D0)
#define KKCBGGIPHNK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17F3E9C0)
#define KKCBGGIPHNK__CTOR_OFFSET UNITYSDK_OFFSET(0x17F3E850)

inline static constexpr unsigned int KKCBGGIPHNK_TypeDefinitionIndex = 93022;

class KKCBGGIPHNK : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* LEIGLCJELKK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCBGGIPHNK__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KKCBGGIPHNK_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KKCBGGIPHNK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KKCBGGIPHNK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCBGGIPHNK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCBGGIPHNK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KKCBGGIPHNK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KKCBGGIPHNK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KKCBGGIPHNK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KKCBGGIPHNK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KKCBGGIPHNK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::KKCBGGIPHNK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KKCBGGIPHNK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KKCBGGIPHNK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KKCBGGIPHNK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KKCBGGIPHNK_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
