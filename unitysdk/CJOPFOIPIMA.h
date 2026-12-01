#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/AidAttackType.h"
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

#define CJOPFOIPIMA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x12981C10)
#define CJOPFOIPIMA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x12981BC0)
#define CJOPFOIPIMA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12981A10)
#define CJOPFOIPIMA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x129819B0)
#define CJOPFOIPIMA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12981D20)
#define CJOPFOIPIMA_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x129818B0)
#define CJOPFOIPIMA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12981DA0)
#define CJOPFOIPIMA_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x12981F50)
#define CJOPFOIPIMA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x129821D0)
#define CJOPFOIPIMA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x12981D10)
#define CJOPFOIPIMA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x12982020)
#define CJOPFOIPIMA__CTOR_OFFSET UNITYSDK_OFFSET(0x12981F40)

inline static constexpr unsigned int CJOPFOIPIMA_TypeDefinitionIndex = 60566;

class CJOPFOIPIMA : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::AidAttackType OENJDFGJIND; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJOPFOIPIMA__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CJOPFOIPIMA_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CJOPFOIPIMA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CJOPFOIPIMA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJOPFOIPIMA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJOPFOIPIMA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CJOPFOIPIMA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CJOPFOIPIMA_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::CJOPFOIPIMA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CJOPFOIPIMA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CJOPFOIPIMA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CJOPFOIPIMA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CJOPFOIPIMA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CJOPFOIPIMA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CJOPFOIPIMA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CJOPFOIPIMA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
