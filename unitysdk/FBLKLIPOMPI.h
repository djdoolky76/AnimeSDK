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

#define FBLKLIPOMPI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16D68FC0)
#define FBLKLIPOMPI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16D68F30)
#define FBLKLIPOMPI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16D68D10)
#define FBLKLIPOMPI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16D68CB0)
#define FBLKLIPOMPI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16D690D0)
#define FBLKLIPOMPI_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x16D68BC0)
#define FBLKLIPOMPI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16D69150)
#define FBLKLIPOMPI_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x16D69790)
#define FBLKLIPOMPI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16D69630)
#define FBLKLIPOMPI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16D690C0)
#define FBLKLIPOMPI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16D69480)
#define FBLKLIPOMPI__CTOR_OFFSET UNITYSDK_OFFSET(0x16D69470)

inline static constexpr unsigned int FBLKLIPOMPI_TypeDefinitionIndex = 50568;

class FBLKLIPOMPI : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* ENHAGBINNFN; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLKLIPOMPI__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FBLKLIPOMPI_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FBLKLIPOMPI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FBLKLIPOMPI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLKLIPOMPI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBLKLIPOMPI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FBLKLIPOMPI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FBLKLIPOMPI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::FBLKLIPOMPI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FBLKLIPOMPI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FBLKLIPOMPI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FBLKLIPOMPI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FBLKLIPOMPI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FBLKLIPOMPI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FBLKLIPOMPI_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FBLKLIPOMPI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
