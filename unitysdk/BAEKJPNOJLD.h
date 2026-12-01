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
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BAEKJPNOJLD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1CEA06C0)
#define BAEKJPNOJLD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1CEA0610)
#define BAEKJPNOJLD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1CEA0120)
#define BAEKJPNOJLD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CEA00C0)
#define BAEKJPNOJLD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CEA07D0)
#define BAEKJPNOJLD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1CEA0850)
#define BAEKJPNOJLD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1CE9FFD0)
#define BAEKJPNOJLD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1CEA1190)
#define BAEKJPNOJLD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1CEA07C0)
#define BAEKJPNOJLD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1CEA10B0)
#define BAEKJPNOJLD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1CEA12F0)
#define BAEKJPNOJLD__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEA10A0)

inline static constexpr unsigned int BAEKJPNOJLD_TypeDefinitionIndex = 51335;

class BAEKJPNOJLD : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* NMLDIKJOEPH; // 0x50
	::MoleMole::Config::DynamicFloat* GPNDMIECHFL; // 0x58
	::MoleMole::Config::DynamicFloat* PLMPJFGDMJA; // 0x60
	::System::Collections::Generic::List_1<::System::String*>* AHFCHGONLLH; // 0x68
	::System::Collections::Generic::List_1<::System::String*>* OJLJFCKMDBE; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEKJPNOJLD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BAEKJPNOJLD_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BAEKJPNOJLD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BAEKJPNOJLD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEKJPNOJLD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BAEKJPNOJLD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BAEKJPNOJLD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BAEKJPNOJLD_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::BAEKJPNOJLD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BAEKJPNOJLD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BAEKJPNOJLD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::BAEKJPNOJLD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BAEKJPNOJLD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BAEKJPNOJLD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BAEKJPNOJLD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BAEKJPNOJLD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
