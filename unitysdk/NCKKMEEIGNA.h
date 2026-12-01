#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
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
namespace System { template <typename T> class Action_1; }

#define NCKKMEEIGNA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xF071BA0)
#define NCKKMEEIGNA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0xF071B10)
#define NCKKMEEIGNA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xF0717A0)
#define NCKKMEEIGNA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xF071740)
#define NCKKMEEIGNA_FROMFLX_OFFSET UNITYSDK_OFFSET(0xF071CB0)
#define NCKKMEEIGNA_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0xF071640)
#define NCKKMEEIGNA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xF071D30)
#define NCKKMEEIGNA_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0xF0722B0)
#define NCKKMEEIGNA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0xF072530)
#define NCKKMEEIGNA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0xF071CA0)
#define NCKKMEEIGNA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0xF072380)
#define NCKKMEEIGNA__CTOR_OFFSET UNITYSDK_OFFSET(0xF0722A0)

inline static constexpr unsigned int NCKKMEEIGNA_TypeDefinitionIndex = 66691;

class NCKKMEEIGNA : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* BCCMFGOHPNA; // 0x40
	::System::Int32 DFPLEMNCGNG; // 0x48
	::MoleMole::Config::BuffGroupName OPJPFFHJKCD; // 0x4C
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKKMEEIGNA__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NCKKMEEIGNA_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NCKKMEEIGNA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NCKKMEEIGNA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKKMEEIGNA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NCKKMEEIGNA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NCKKMEEIGNA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NCKKMEEIGNA_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NCKKMEEIGNA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NCKKMEEIGNA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NCKKMEEIGNA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NCKKMEEIGNA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NCKKMEEIGNA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NCKKMEEIGNA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NCKKMEEIGNA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NCKKMEEIGNA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
