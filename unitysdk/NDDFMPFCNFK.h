#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/CampType.h"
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

#define NDDFMPFCNFK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1B1EEE90)
#define NDDFMPFCNFK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1B1EEE40)
#define NDDFMPFCNFK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1B1EEBC0)
#define NDDFMPFCNFK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1B1EEB60)
#define NDDFMPFCNFK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1B1EEFA0)
#define NDDFMPFCNFK_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1B1EEA60)
#define NDDFMPFCNFK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1B1EF020)
#define NDDFMPFCNFK_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1B1EF630)
#define NDDFMPFCNFK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1B1EF320)
#define NDDFMPFCNFK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1B1EEF90)
#define NDDFMPFCNFK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1B1EF480)
#define NDDFMPFCNFK__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1EF310)

inline static constexpr unsigned int NDDFMPFCNFK_TypeDefinitionIndex = 92704;

class NDDFMPFCNFK : public ::HOIFMLPFFMC
{
public:
	::System::Boolean PBOLKOLEAFL; // 0x40
	::System::Byte _padding0[0x3];
	::MoleMole::Config::CampType MDDPFFLJMNM; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDFMPFCNFK__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NDDFMPFCNFK_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NDDFMPFCNFK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NDDFMPFCNFK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDFMPFCNFK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDDFMPFCNFK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NDDFMPFCNFK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NDDFMPFCNFK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NDDFMPFCNFK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NDDFMPFCNFK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::NDDFMPFCNFK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NDDFMPFCNFK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NDDFMPFCNFK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NDDFMPFCNFK_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NDDFMPFCNFK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NDDFMPFCNFK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
