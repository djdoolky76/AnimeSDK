#pragma once
#include "unitysdk/unitysdk.h"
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

#define FJGOILPCIHD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17BA9110)
#define FJGOILPCIHD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17BA9020)
#define FJGOILPCIHD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17BA8A50)
#define FJGOILPCIHD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17BA89F0)
#define FJGOILPCIHD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17BA9220)
#define FJGOILPCIHD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17BA92A0)
#define FJGOILPCIHD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17BA88F0)
#define FJGOILPCIHD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17BAA210)
#define FJGOILPCIHD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17BA9210)
#define FJGOILPCIHD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17BAA130)
#define FJGOILPCIHD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17BAA370)
#define FJGOILPCIHD__CTOR_OFFSET UNITYSDK_OFFSET(0x17BAA120)

inline static constexpr unsigned int FJGOILPCIHD_TypeDefinitionIndex = 92176;

class FJGOILPCIHD : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicString* KBKBOKNIENN; // 0x50
	::MoleMole::Config::DynamicInt* FILEKAJGMOE; // 0x58
	::BCBFFNCKACP* KKMGBINHCLC; // 0x60
	::MoleMole::Config::DynamicFloat* KNJPNLNDAPN; // 0x68
	::MoleMole::Config::DynamicFloat* GHONNAPAPJM; // 0x70
	::MoleMole::Config::DynamicInt* NFGKMJNFMPH; // 0x78
	::BCBFFNCKACP* GAJHPABGJCI; // 0x80
	::MoleMole::Config::ConfigPosRot* FEGNFGFFKKH; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJGOILPCIHD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FJGOILPCIHD_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FJGOILPCIHD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FJGOILPCIHD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + FJGOILPCIHD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FJGOILPCIHD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FJGOILPCIHD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FJGOILPCIHD_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FJGOILPCIHD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FJGOILPCIHD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FJGOILPCIHD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FJGOILPCIHD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FJGOILPCIHD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::FJGOILPCIHD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FJGOILPCIHD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FJGOILPCIHD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
