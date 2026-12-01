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
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NJPGNLNHBNG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xF083360)
#define NJPGNLNHBNG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0xF0832A0)
#define NJPGNLNHBNG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xF082FB0)
#define NJPGNLNHBNG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xF082F50)
#define NJPGNLNHBNG_FROMFLX_OFFSET UNITYSDK_OFFSET(0xF083470)
#define NJPGNLNHBNG_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0xF082E60)
#define NJPGNLNHBNG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xF0834F0)
#define NJPGNLNHBNG_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0xF083B20)
#define NJPGNLNHBNG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0xF083DA0)
#define NJPGNLNHBNG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0xF083460)
#define NJPGNLNHBNG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0xF083BF0)
#define NJPGNLNHBNG__CTOR_OFFSET UNITYSDK_OFFSET(0xF083B10)

inline static constexpr unsigned int NJPGNLNHBNG_TypeDefinitionIndex = 65077;

class NJPGNLNHBNG : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicString* EKCFBHHMDAH; // 0x40
	::MoleMole::Config::DynamicString* AEPPOPCLDDP; // 0x48
	::System::String* DILLGEFGMAD; // 0x50
	::MoleMole::Config::AbilityTargetting IMLLNIBMFIB; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPGNLNHBNG__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NJPGNLNHBNG_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJPGNLNHBNG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NJPGNLNHBNG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPGNLNHBNG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPGNLNHBNG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NJPGNLNHBNG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJPGNLNHBNG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NJPGNLNHBNG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NJPGNLNHBNG_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::NJPGNLNHBNG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NJPGNLNHBNG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJPGNLNHBNG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NJPGNLNHBNG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NJPGNLNHBNG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NJPGNLNHBNG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
