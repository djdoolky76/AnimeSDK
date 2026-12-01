#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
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

#define CLKFKPGBJGE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x191C7B90)
#define CLKFKPGBJGE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x191C7B40)
#define CLKFKPGBJGE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x191C7990)
#define CLKFKPGBJGE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x191C7930)
#define CLKFKPGBJGE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x191C7CA0)
#define CLKFKPGBJGE_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x191C7840)
#define CLKFKPGBJGE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x191C7D20)
#define CLKFKPGBJGE_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x191C81E0)
#define CLKFKPGBJGE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x191C8080)
#define CLKFKPGBJGE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x191C7C90)
#define CLKFKPGBJGE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x191C7ED0)
#define CLKFKPGBJGE__CTOR_OFFSET UNITYSDK_OFFSET(0x191C7EC0)

inline static constexpr unsigned int CLKFKPGBJGE_TypeDefinitionIndex = 57752;

class CLKFKPGBJGE : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::AbilityTargetting FKALMMADFEH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKFKPGBJGE__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CLKFKPGBJGE_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CLKFKPGBJGE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CLKFKPGBJGE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKFKPGBJGE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLKFKPGBJGE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CLKFKPGBJGE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CLKFKPGBJGE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CLKFKPGBJGE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CLKFKPGBJGE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CLKFKPGBJGE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CLKFKPGBJGE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CLKFKPGBJGE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CLKFKPGBJGE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CLKFKPGBJGE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CLKFKPGBJGE_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
