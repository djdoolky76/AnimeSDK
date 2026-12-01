#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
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

#define APBKDKNFGDC_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x14B43DD0)
#define APBKDKNFGDC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14B44420)
#define APBKDKNFGDC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14B44350)
#define APBKDKNFGDC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14B43E40)
#define APBKDKNFGDC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14B43DE0)
#define APBKDKNFGDC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14B44530)
#define APBKDKNFGDC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14B445B0)
#define APBKDKNFGDC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14B43CE0)
#define APBKDKNFGDC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14B45570)
#define APBKDKNFGDC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14B44520)
#define APBKDKNFGDC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14B45490)
#define APBKDKNFGDC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14B452E0)
#define APBKDKNFGDC__CTOR_OFFSET UNITYSDK_OFFSET(0x14B452D0)

inline static constexpr unsigned int APBKDKNFGDC_TypeDefinitionIndex = 66870;

class APBKDKNFGDC : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* OPGGBFHGOJJ; // 0x50
	::MoleMole::Config::DynamicFloat* GLPHAMCHDFP; // 0x58
	::MoleMole::Config::DynamicFloat* HANJLEBOBKC; // 0x60
	::MoleMole::Config::DynamicFloat* MMCPNGAKDIO; // 0x68
	::System::String* BGMJBPILAPC; // 0x70
	::MoleMole::Config::DynamicFloat* PMKHPEHGFCK; // 0x78
	::System::Boolean BJCJCPMBDGF; // 0x80
	::System::Boolean AFNHAKKBLPM; // 0x81

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APBKDKNFGDC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + APBKDKNFGDC_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + APBKDKNFGDC_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + APBKDKNFGDC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + APBKDKNFGDC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + APBKDKNFGDC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + APBKDKNFGDC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + APBKDKNFGDC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::APBKDKNFGDC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::APBKDKNFGDC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + APBKDKNFGDC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + APBKDKNFGDC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + APBKDKNFGDC_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::APBKDKNFGDC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::APBKDKNFGDC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + APBKDKNFGDC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + APBKDKNFGDC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
