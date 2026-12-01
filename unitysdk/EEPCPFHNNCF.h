#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define EEPCPFHNNCF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x154BD130)
#define EEPCPFHNNCF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x154BD050)
#define EEPCPFHNNCF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x154BC930)
#define EEPCPFHNNCF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x154BC8D0)
#define EEPCPFHNNCF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x154BD240)
#define EEPCPFHNNCF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x154BD2C0)
#define EEPCPFHNNCF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x154BC7E0)
#define EEPCPFHNNCF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x154BE890)
#define EEPCPFHNNCF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x154BD230)
#define EEPCPFHNNCF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x154BE9F0)
#define EEPCPFHNNCF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x154BEAD0)
#define EEPCPFHNNCF__CTOR_OFFSET UNITYSDK_OFFSET(0x154BE7C0)

inline static constexpr unsigned int EEPCPFHNNCF_TypeDefinitionIndex = 78596;

class EEPCPFHNNCF : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* IMFNJCKPHLJ; // 0x50
	::MoleMole::Config::ConfigPosRot* CDLFHNELBOK; // 0x58
	::MoleMole::Config::ConfigPosRot* KPFKLCKFHEL; // 0x60
	::System::String* FHCIGPLPKDP; // 0x68
	::MoleMole::Config::DynamicFloat* MAFGMINNGFH; // 0x70
	::MoleMole::Config::DynamicInt* ODNLMMKPJFO; // 0x78
	::MoleMole::Config::DynamicFloat* NMLDIKJOEPH; // 0x80
	::System::Boolean MMJCBMNIBID; // 0x88
	::System::Boolean EKBHNIJOMOO; // 0x89
	::System::Boolean IFAAGMPDKBG; // 0x8A
	::System::Boolean AGADBEIECOM; // 0x8B
	::System::Boolean KBFDHIOHGMF; // 0x8C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEPCPFHNNCF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EEPCPFHNNCF_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EEPCPFHNNCF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EEPCPFHNNCF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + EEPCPFHNNCF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EEPCPFHNNCF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EEPCPFHNNCF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EEPCPFHNNCF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EEPCPFHNNCF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EEPCPFHNNCF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EEPCPFHNNCF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EEPCPFHNNCF_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::EEPCPFHNNCF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EEPCPFHNNCF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EEPCPFHNNCF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EEPCPFHNNCF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
