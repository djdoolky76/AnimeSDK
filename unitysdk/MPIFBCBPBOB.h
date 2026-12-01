#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MPIFBCBPBOB_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x16BC2BA0)
#define MPIFBCBPBOB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16BC30D0)
#define MPIFBCBPBOB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16BC3040)
#define MPIFBCBPBOB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16BC2C10)
#define MPIFBCBPBOB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16BC2BB0)
#define MPIFBCBPBOB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16BC31E0)
#define MPIFBCBPBOB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16BC3260)
#define MPIFBCBPBOB_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x16BC2AB0)
#define MPIFBCBPBOB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16BC3DB0)
#define MPIFBCBPBOB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16BC31D0)
#define MPIFBCBPBOB_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x16BC3F10)
#define MPIFBCBPBOB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16BC3C00)
#define MPIFBCBPBOB__CTOR_OFFSET UNITYSDK_OFFSET(0x16BC3BF0)

inline static constexpr unsigned int MPIFBCBPBOB_TypeDefinitionIndex = 88986;

class MPIFBCBPBOB : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* KNCHBANGCGA; // 0x50
	::System::String* BGMJBPILAPC; // 0x58
	::MoleMole::Config::DynamicFloat* HJJFNIJOBKB; // 0x60
	::MoleMole::Config::DynamicFloat* GMMMOJMLICC; // 0x68
	::UnityEngine::Vector3 GPBKFOMMHCC; // 0x70
	::System::Boolean KMKDKDBHLOF; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIFBCBPBOB__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MPIFBCBPBOB_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIFBCBPBOB_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MPIFBCBPBOB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MPIFBCBPBOB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIFBCBPBOB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MPIFBCBPBOB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MPIFBCBPBOB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MPIFBCBPBOB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MPIFBCBPBOB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MPIFBCBPBOB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MPIFBCBPBOB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MPIFBCBPBOB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MPIFBCBPBOB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MPIFBCBPBOB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MPIFBCBPBOB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MPIFBCBPBOB_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
