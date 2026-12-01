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

#define JEJLNONPJCJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x178582E0)
#define JEJLNONPJCJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17858250)
#define JEJLNONPJCJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17858070)
#define JEJLNONPJCJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17858010)
#define JEJLNONPJCJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x178583F0)
#define JEJLNONPJCJ_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x17857D50)
#define JEJLNONPJCJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17858470)
#define JEJLNONPJCJ_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x17858980)
#define JEJLNONPJCJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17858670)
#define JEJLNONPJCJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x178583E0)
#define JEJLNONPJCJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x178587D0)
#define JEJLNONPJCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17858660)

inline static constexpr unsigned int JEJLNONPJCJ_TypeDefinitionIndex = 85252;

class JEJLNONPJCJ : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* KHLGBBCGAAP; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJLNONPJCJ__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JEJLNONPJCJ_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JEJLNONPJCJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JEJLNONPJCJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJLNONPJCJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEJLNONPJCJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JEJLNONPJCJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JEJLNONPJCJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JEJLNONPJCJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JEJLNONPJCJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JEJLNONPJCJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JEJLNONPJCJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JEJLNONPJCJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JEJLNONPJCJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JEJLNONPJCJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JEJLNONPJCJ_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
