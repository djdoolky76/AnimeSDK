#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PLLCFKMNNLL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x153B5A40)
#define PLLCFKMNNLL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x153B59A0)
#define PLLCFKMNNLL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x153B5690)
#define PLLCFKMNNLL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x153B5630)
#define PLLCFKMNNLL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x153B5B50)
#define PLLCFKMNNLL_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x153B5530)
#define PLLCFKMNNLL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x153B5BD0)
#define PLLCFKMNNLL_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x153B5F60)
#define PLLCFKMNNLL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x153B61E0)
#define PLLCFKMNNLL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x153B5B40)
#define PLLCFKMNNLL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x153B6030)
#define PLLCFKMNNLL__CTOR_OFFSET UNITYSDK_OFFSET(0x153B5F50)

inline static constexpr unsigned int PLLCFKMNNLL_TypeDefinitionIndex = 68633;

class PLLCFKMNNLL : public ::HOIFMLPFFMC
{
public:
	::System::String* GDIALCEEIIK; // 0x40
	::System::Collections::Generic::List_1<::MoleMole::Config::BuffGroupName>* HHBIFIHBLCD; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLCFKMNNLL__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PLLCFKMNNLL_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PLLCFKMNNLL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PLLCFKMNNLL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLCFKMNNLL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLLCFKMNNLL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PLLCFKMNNLL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PLLCFKMNNLL_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PLLCFKMNNLL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PLLCFKMNNLL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PLLCFKMNNLL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PLLCFKMNNLL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PLLCFKMNNLL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PLLCFKMNNLL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PLLCFKMNNLL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PLLCFKMNNLL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
