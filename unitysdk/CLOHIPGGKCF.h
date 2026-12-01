#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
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

#define CLOHIPGGKCF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15E93F00)
#define CLOHIPGGKCF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15E93E40)
#define CLOHIPGGKCF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15E93B10)
#define CLOHIPGGKCF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15E93AB0)
#define CLOHIPGGKCF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15E94010)
#define CLOHIPGGKCF_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x15E939C0)
#define CLOHIPGGKCF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15E94090)
#define CLOHIPGGKCF_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x15E94B00)
#define CLOHIPGGKCF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15E949A0)
#define CLOHIPGGKCF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15E94000)
#define CLOHIPGGKCF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15E947F0)
#define CLOHIPGGKCF__CTOR_OFFSET UNITYSDK_OFFSET(0x15E947E0)

inline static constexpr unsigned int CLOHIPGGKCF_TypeDefinitionIndex = 79491;

class CLOHIPGGKCF : public ::HOIFMLPFFMC
{
public:
	::System::String* FLAMHLIOCBG; // 0x40
	::MoleMole::Config::DynamicInt* HHMEENJEGAM; // 0x48
	::MoleMole::Config::DynamicInt* FEHEGJLFEAA; // 0x50
	::MoleMole::Config::AbilityTargetting FFOKMEONJMH; // 0x58
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOHIPGGKCF__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CLOHIPGGKCF_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CLOHIPGGKCF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CLOHIPGGKCF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOHIPGGKCF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOHIPGGKCF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CLOHIPGGKCF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CLOHIPGGKCF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CLOHIPGGKCF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CLOHIPGGKCF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CLOHIPGGKCF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CLOHIPGGKCF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CLOHIPGGKCF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CLOHIPGGKCF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CLOHIPGGKCF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CLOHIPGGKCF_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
