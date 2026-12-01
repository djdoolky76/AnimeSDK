#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BCBFFNCKACP;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define AOABHBCFOGM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x179DC400)
#define AOABHBCFOGM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x179DC310)
#define AOABHBCFOGM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x179DBF40)
#define AOABHBCFOGM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x179DBEE0)
#define AOABHBCFOGM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x179DC510)
#define AOABHBCFOGM_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x179DBDE0)
#define AOABHBCFOGM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x179DC590)
#define AOABHBCFOGM_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x179DD0C0)
#define AOABHBCFOGM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x179DD190)
#define AOABHBCFOGM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x179DC500)
#define AOABHBCFOGM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x179DCF10)
#define AOABHBCFOGM__CTOR_OFFSET UNITYSDK_OFFSET(0x179DCF00)

inline static constexpr unsigned int AOABHBCFOGM_TypeDefinitionIndex = 56751;

class AOABHBCFOGM : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* FLLHCCINKOD; // 0x40
	::BCBFFNCKACP* OMJHAHMCODG; // 0x48
	::MoleMole::Config::DynamicString* CKACEEPKLCP; // 0x50
	::MoleMole::Config::DynamicFloat* EJFOHPFOHHI; // 0x58
	::System::String* OFGLFNDMMEG; // 0x60
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AOABHBCFOGM__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AOABHBCFOGM_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AOABHBCFOGM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AOABHBCFOGM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + AOABHBCFOGM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AOABHBCFOGM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AOABHBCFOGM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AOABHBCFOGM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AOABHBCFOGM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AOABHBCFOGM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AOABHBCFOGM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AOABHBCFOGM_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::AOABHBCFOGM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AOABHBCFOGM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AOABHBCFOGM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AOABHBCFOGM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
