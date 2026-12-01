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
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FNKBGFFGDIN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x134BA8F0)
#define FNKBGFFGDIN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x134BA860)
#define FNKBGFFGDIN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x134BA5C0)
#define FNKBGFFGDIN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x134BA560)
#define FNKBGFFGDIN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x134BAA00)
#define FNKBGFFGDIN_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x134BA460)
#define FNKBGFFGDIN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x134BAA80)
#define FNKBGFFGDIN_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x134BAC80)
#define FNKBGFFGDIN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x134BAD50)
#define FNKBGFFGDIN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x134BA9F0)
#define FNKBGFFGDIN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x134BAEB0)
#define FNKBGFFGDIN__CTOR_OFFSET UNITYSDK_OFFSET(0x134BAC70)

inline static constexpr unsigned int FNKBGFFGDIN_TypeDefinitionIndex = 55849;

class FNKBGFFGDIN : public ::HOIFMLPFFMC
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* DBEFOPFOHJI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNKBGFFGDIN__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FNKBGFFGDIN_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FNKBGFFGDIN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FNKBGFFGDIN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNKBGFFGDIN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNKBGFFGDIN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FNKBGFFGDIN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FNKBGFFGDIN_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FNKBGFFGDIN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FNKBGFFGDIN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FNKBGFFGDIN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FNKBGFFGDIN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FNKBGFFGDIN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::FNKBGFFGDIN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FNKBGFFGDIN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FNKBGFFGDIN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
