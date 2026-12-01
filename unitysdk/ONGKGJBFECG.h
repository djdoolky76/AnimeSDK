#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MNEAMBBEGCE.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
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
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ONGKGJBFECG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14D52F50)
#define ONGKGJBFECG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14D52EB0)
#define ONGKGJBFECG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14D52BF0)
#define ONGKGJBFECG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14D52B90)
#define ONGKGJBFECG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14D53060)
#define ONGKGJBFECG_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x14D52A90)
#define ONGKGJBFECG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14D530E0)
#define ONGKGJBFECG_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x14D53870)
#define ONGKGJBFECG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14D53940)
#define ONGKGJBFECG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14D53050)
#define ONGKGJBFECG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14D536C0)
#define ONGKGJBFECG__CTOR_OFFSET UNITYSDK_OFFSET(0x14D536B0)

inline static constexpr unsigned int ONGKGJBFECG_TypeDefinitionIndex = 45522;

class ONGKGJBFECG : public ::HOIFMLPFFMC
{
public:
	::System::String* BEBCIALFEOK; // 0x40
	::MoleMole::Config::DynamicInt* BCCMFGOHPNA; // 0x48
	::MNEAMBBEGCE KDKJGBGPIJJ; // 0x50
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONGKGJBFECG__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ONGKGJBFECG_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ONGKGJBFECG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ONGKGJBFECG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONGKGJBFECG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONGKGJBFECG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ONGKGJBFECG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::ONGKGJBFECG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ONGKGJBFECG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ONGKGJBFECG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ONGKGJBFECG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ONGKGJBFECG_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ONGKGJBFECG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::ONGKGJBFECG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ONGKGJBFECG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ONGKGJBFECG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
