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
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define OANJJJDCMGM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x150265D0)
#define OANJJJDCMGM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15026540)
#define OANJJJDCMGM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15026360)
#define OANJJJDCMGM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15026300)
#define OANJJJDCMGM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x150266E0)
#define OANJJJDCMGM_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x15026200)
#define OANJJJDCMGM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15026760)
#define OANJJJDCMGM_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x15026C70)
#define OANJJJDCMGM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15026B10)
#define OANJJJDCMGM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x150266D0)
#define OANJJJDCMGM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15026960)
#define OANJJJDCMGM__CTOR_OFFSET UNITYSDK_OFFSET(0x15026950)

inline static constexpr unsigned int OANJJJDCMGM_TypeDefinitionIndex = 44124;

class OANJJJDCMGM : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicString* PCCKBOBLNFJ; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OANJJJDCMGM__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OANJJJDCMGM_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OANJJJDCMGM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OANJJJDCMGM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + OANJJJDCMGM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OANJJJDCMGM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OANJJJDCMGM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OANJJJDCMGM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OANJJJDCMGM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OANJJJDCMGM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OANJJJDCMGM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OANJJJDCMGM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OANJJJDCMGM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OANJJJDCMGM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OANJJJDCMGM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OANJJJDCMGM_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
