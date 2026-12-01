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

#define EABBGFKEPDP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x12EFB250)
#define EABBGFKEPDP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x12EFB1B0)
#define EABBGFKEPDP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12EFAF60)
#define EABBGFKEPDP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12EFAF00)
#define EABBGFKEPDP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12EFB360)
#define EABBGFKEPDP_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x12EFAE00)
#define EABBGFKEPDP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12EFB3E0)
#define EABBGFKEPDP_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x12EFB770)
#define EABBGFKEPDP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x12EFB840)
#define EABBGFKEPDP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x12EFB350)
#define EABBGFKEPDP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x12EFB9A0)
#define EABBGFKEPDP__CTOR_OFFSET UNITYSDK_OFFSET(0x12EFB760)

inline static constexpr unsigned int EABBGFKEPDP_TypeDefinitionIndex = 94536;

class EABBGFKEPDP : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* DDEMCLKJINF; // 0x40
	::MoleMole::Config::DynamicInt* ONBNONAMICI; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EABBGFKEPDP__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EABBGFKEPDP_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EABBGFKEPDP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EABBGFKEPDP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + EABBGFKEPDP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EABBGFKEPDP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EABBGFKEPDP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EABBGFKEPDP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EABBGFKEPDP_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EABBGFKEPDP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EABBGFKEPDP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EABBGFKEPDP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EABBGFKEPDP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::EABBGFKEPDP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EABBGFKEPDP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EABBGFKEPDP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
