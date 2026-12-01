#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJFDIPMALBG.h"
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
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define GPNGEEKMKOC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1A3E03F0)
#define GPNGEEKMKOC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1A3E0350)
#define GPNGEEKMKOC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1A3E00B0)
#define GPNGEEKMKOC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1A3E0050)
#define GPNGEEKMKOC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1A3E0500)
#define GPNGEEKMKOC_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1A3DFFA0)
#define GPNGEEKMKOC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1A3E0580)
#define GPNGEEKMKOC_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1A3E0E00)
#define GPNGEEKMKOC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1A3E0CA0)
#define GPNGEEKMKOC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1A3E04F0)
#define GPNGEEKMKOC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1A3E0AF0)
#define GPNGEEKMKOC__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3E0AE0)

inline static constexpr unsigned int GPNGEEKMKOC_TypeDefinitionIndex = 41078;

class GPNGEEKMKOC : public ::HOIFMLPFFMC
{
public:
	::System::Object* ELGBPCMEINF; // 0x40
	::MoleMole::Config::DynamicString* OFGLFNDMMEG; // 0x48
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x50
	::AJFDIPMALBG DCMOICDBAAF; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPNGEEKMKOC__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GPNGEEKMKOC_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GPNGEEKMKOC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GPNGEEKMKOC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPNGEEKMKOC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPNGEEKMKOC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GPNGEEKMKOC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GPNGEEKMKOC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GPNGEEKMKOC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GPNGEEKMKOC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GPNGEEKMKOC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GPNGEEKMKOC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GPNGEEKMKOC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GPNGEEKMKOC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GPNGEEKMKOC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + GPNGEEKMKOC_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
