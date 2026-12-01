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
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define HFBDMAEKLGP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1756D570)
#define HFBDMAEKLGP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1756D4A0)
#define HFBDMAEKLGP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1756CFC0)
#define HFBDMAEKLGP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1756CF60)
#define HFBDMAEKLGP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1756D680)
#define HFBDMAEKLGP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1756D700)
#define HFBDMAEKLGP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1756CE60)
#define HFBDMAEKLGP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1756E300)
#define HFBDMAEKLGP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1756D670)
#define HFBDMAEKLGP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1756E220)
#define HFBDMAEKLGP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1756E460)
#define HFBDMAEKLGP__CTOR_OFFSET UNITYSDK_OFFSET(0x1756E210)

inline static constexpr unsigned int HFBDMAEKLGP_TypeDefinitionIndex = 86881;

class HFBDMAEKLGP : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* FILEKAJGMOE; // 0x50
	::MoleMole::Config::ConfigPosRot* FEGNFGFFKKH; // 0x58
	::MoleMole::Config::DynamicInt* HHELFMKAPHL; // 0x60
	::MoleMole::Config::DynamicString* KBKBOKNIENN; // 0x68
	::BCBFFNCKACP* CAJAKIBKBBL; // 0x70
	::MoleMole::Config::DynamicInt* NFGKMJNFMPH; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBDMAEKLGP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HFBDMAEKLGP_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HFBDMAEKLGP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HFBDMAEKLGP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBDMAEKLGP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFBDMAEKLGP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HFBDMAEKLGP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HFBDMAEKLGP_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HFBDMAEKLGP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HFBDMAEKLGP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HFBDMAEKLGP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HFBDMAEKLGP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HFBDMAEKLGP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HFBDMAEKLGP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HFBDMAEKLGP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HFBDMAEKLGP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
