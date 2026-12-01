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
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BGNPGCEGKPI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1B55CFF0)
#define BGNPGCEGKPI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1B55CF60)
#define BGNPGCEGKPI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1B55CBB0)
#define BGNPGCEGKPI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1B55CB50)
#define BGNPGCEGKPI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1B55D100)
#define BGNPGCEGKPI_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1B55CA50)
#define BGNPGCEGKPI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1B55D180)
#define BGNPGCEGKPI_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1B55D600)
#define BGNPGCEGKPI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1B55D880)
#define BGNPGCEGKPI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1B55D0F0)
#define BGNPGCEGKPI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1B55D6D0)
#define BGNPGCEGKPI__CTOR_OFFSET UNITYSDK_OFFSET(0x1B55D5F0)

inline static constexpr unsigned int BGNPGCEGKPI_TypeDefinitionIndex = 76340;

class BGNPGCEGKPI : public ::HOIFMLPFFMC
{
public:
	::System::Collections::Generic::List_1<::System::String*>* GCBIKMCOGND; // 0x40
	::MoleMole::Config::AbilityTargetting KBAPCDKNGNJ; // 0x48
	::System::Boolean PBLANAAIJJL; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGNPGCEGKPI__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BGNPGCEGKPI_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGNPGCEGKPI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BGNPGCEGKPI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + BGNPGCEGKPI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BGNPGCEGKPI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BGNPGCEGKPI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BGNPGCEGKPI_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::BGNPGCEGKPI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BGNPGCEGKPI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGNPGCEGKPI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BGNPGCEGKPI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGNPGCEGKPI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BGNPGCEGKPI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BGNPGCEGKPI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BGNPGCEGKPI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
