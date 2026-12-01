#pragma once
#include "unitysdk/unitysdk.h"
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
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define EHLOGBAGAPC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19B85160)
#define EHLOGBAGAPC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19B850C0)
#define EHLOGBAGAPC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19B84E30)
#define EHLOGBAGAPC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19B84DD0)
#define EHLOGBAGAPC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19B85270)
#define EHLOGBAGAPC_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x19B84C80)
#define EHLOGBAGAPC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19B852F0)
#define EHLOGBAGAPC_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x19B85950)
#define EHLOGBAGAPC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19B85A20)
#define EHLOGBAGAPC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19B85260)
#define EHLOGBAGAPC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19B857A0)
#define EHLOGBAGAPC__CTOR_OFFSET UNITYSDK_OFFSET(0x19B85790)

inline static constexpr unsigned int EHLOGBAGAPC_TypeDefinitionIndex = 58646;

class EHLOGBAGAPC : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* BDBHFFPDDND; // 0x40
	::MoleMole::Config::DynamicInt* ELGBPCMEINF; // 0x48
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLOGBAGAPC__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EHLOGBAGAPC_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EHLOGBAGAPC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EHLOGBAGAPC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLOGBAGAPC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHLOGBAGAPC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EHLOGBAGAPC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EHLOGBAGAPC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EHLOGBAGAPC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EHLOGBAGAPC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EHLOGBAGAPC_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EHLOGBAGAPC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EHLOGBAGAPC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EHLOGBAGAPC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EHLOGBAGAPC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EHLOGBAGAPC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
