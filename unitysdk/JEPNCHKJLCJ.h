#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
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

#define JEPNCHKJLCJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1C3B6360)
#define JEPNCHKJLCJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1C3B62D0)
#define JEPNCHKJLCJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C3B6070)
#define JEPNCHKJLCJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C3B6010)
#define JEPNCHKJLCJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C3B6470)
#define JEPNCHKJLCJ_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1C3B5F20)
#define JEPNCHKJLCJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C3B64F0)
#define JEPNCHKJLCJ_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1C3B6A80)
#define JEPNCHKJLCJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1C3B6920)
#define JEPNCHKJLCJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1C3B6460)
#define JEPNCHKJLCJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1C3B6B50)
#define JEPNCHKJLCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3B6910)

inline static constexpr unsigned int JEPNCHKJLCJ_TypeDefinitionIndex = 65410;

class JEPNCHKJLCJ : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* AJJDCJKGDFL; // 0x40
	::MoleMole::Config::DamageElementType JCKEILIIMCO; // 0x48
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEPNCHKJLCJ__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JEPNCHKJLCJ_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JEPNCHKJLCJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JEPNCHKJLCJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + JEPNCHKJLCJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JEPNCHKJLCJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JEPNCHKJLCJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JEPNCHKJLCJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JEPNCHKJLCJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JEPNCHKJLCJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JEPNCHKJLCJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JEPNCHKJLCJ_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::JEPNCHKJLCJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JEPNCHKJLCJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JEPNCHKJLCJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JEPNCHKJLCJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
