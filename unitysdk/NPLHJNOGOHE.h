#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FJGDKDODDHD.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BCBFFNCKACP;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define NPLHJNOGOHE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x12913780)
#define NPLHJNOGOHE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x12913650)
#define NPLHJNOGOHE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12912F70)
#define NPLHJNOGOHE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12912F10)
#define NPLHJNOGOHE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12913890)
#define NPLHJNOGOHE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12913910)
#define NPLHJNOGOHE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x12912E10)
#define NPLHJNOGOHE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x12915060)
#define NPLHJNOGOHE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x12913880)
#define NPLHJNOGOHE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x129151C0)
#define NPLHJNOGOHE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x12914EB0)
#define NPLHJNOGOHE__CTOR_OFFSET UNITYSDK_OFFSET(0x12914E90)

inline static constexpr unsigned int NPLHJNOGOHE_TypeDefinitionIndex = 51973;

class NPLHJNOGOHE : public ::MCMCOLAGFFI
{
public:
	::BCBFFNCKACP* KKMGBINHCLC; // 0x50
	::MoleMole::Config::DynamicString* KBKBOKNIENN; // 0x58
	::BCBFFNCKACP* LKHNGNCDJAH; // 0x60
	::MoleMole::Config::ConfigPosRot* FEGNFGFFKKH; // 0x68
	::MoleMole::Config::DynamicInt* NFGKMJNFMPH; // 0x70
	::MoleMole::Config::DynamicFloat* GHONNAPAPJM; // 0x78
	::MoleMole::Config::DynamicInt* EMHCMNLDMKM; // 0x80
	::BCBFFNCKACP* GAJHPABGJCI; // 0x88
	::MoleMole::Config::DynamicInt* FILEKAJGMOE; // 0x90
	::BCBFFNCKACP* IFKOFDGICEN; // 0x98
	::MoleMole::Config::DynamicFloat* KNJPNLNDAPN; // 0xA0
	::FJGDKDODDHD BEOEHDOMCPK; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLHJNOGOHE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NPLHJNOGOHE_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPLHJNOGOHE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NPLHJNOGOHE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLHJNOGOHE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPLHJNOGOHE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NPLHJNOGOHE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NPLHJNOGOHE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NPLHJNOGOHE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPLHJNOGOHE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPLHJNOGOHE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NPLHJNOGOHE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NPLHJNOGOHE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NPLHJNOGOHE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NPLHJNOGOHE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NPLHJNOGOHE_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
