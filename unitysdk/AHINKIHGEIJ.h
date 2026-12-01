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

#define AHINKIHGEIJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x146B1A30)
#define AHINKIHGEIJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x146B19A0)
#define AHINKIHGEIJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x146B1780)
#define AHINKIHGEIJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x146B1720)
#define AHINKIHGEIJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x146B1B40)
#define AHINKIHGEIJ_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x146B1550)
#define AHINKIHGEIJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x146B1BC0)
#define AHINKIHGEIJ_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x146B2050)
#define AHINKIHGEIJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x146B1EF0)
#define AHINKIHGEIJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x146B1B30)
#define AHINKIHGEIJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x146B2120)
#define AHINKIHGEIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x146B1EE0)

inline static constexpr unsigned int AHINKIHGEIJ_TypeDefinitionIndex = 93085;

class AHINKIHGEIJ : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicFloat* ENHAGBINNFN; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHINKIHGEIJ__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AHINKIHGEIJ_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AHINKIHGEIJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AHINKIHGEIJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHINKIHGEIJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHINKIHGEIJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AHINKIHGEIJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AHINKIHGEIJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AHINKIHGEIJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AHINKIHGEIJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AHINKIHGEIJ_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AHINKIHGEIJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AHINKIHGEIJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AHINKIHGEIJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AHINKIHGEIJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AHINKIHGEIJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
