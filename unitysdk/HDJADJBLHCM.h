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
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define HDJADJBLHCM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x178B3090)
#define HDJADJBLHCM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x178B3000)
#define HDJADJBLHCM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x178B2E50)
#define HDJADJBLHCM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x178B2DF0)
#define HDJADJBLHCM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x178B31A0)
#define HDJADJBLHCM_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x178B2CF0)
#define HDJADJBLHCM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x178B3220)
#define HDJADJBLHCM_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x178B35C0)
#define HDJADJBLHCM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x178B3460)
#define HDJADJBLHCM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x178B3190)
#define HDJADJBLHCM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x178B3690)
#define HDJADJBLHCM__CTOR_OFFSET UNITYSDK_OFFSET(0x178B33F0)

inline static constexpr unsigned int HDJADJBLHCM_TypeDefinitionIndex = 91221;

class HDJADJBLHCM : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicFloat* NCNPHDOFBPK; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJADJBLHCM__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HDJADJBLHCM_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HDJADJBLHCM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HDJADJBLHCM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJADJBLHCM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDJADJBLHCM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HDJADJBLHCM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HDJADJBLHCM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HDJADJBLHCM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HDJADJBLHCM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HDJADJBLHCM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HDJADJBLHCM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HDJADJBLHCM_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::HDJADJBLHCM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HDJADJBLHCM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HDJADJBLHCM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
