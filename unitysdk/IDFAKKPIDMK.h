#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJLOCJKAKPB.h"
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
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IDFAKKPIDMK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18B43280)
#define IDFAKKPIDMK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18B431B0)
#define IDFAKKPIDMK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18B42CF0)
#define IDFAKKPIDMK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18B42C90)
#define IDFAKKPIDMK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18B43390)
#define IDFAKKPIDMK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18B43410)
#define IDFAKKPIDMK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x18B42B90)
#define IDFAKKPIDMK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18B44490)
#define IDFAKKPIDMK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18B43380)
#define IDFAKKPIDMK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x18B44200)
#define IDFAKKPIDMK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18B442E0)
#define IDFAKKPIDMK__CTOR_OFFSET UNITYSDK_OFFSET(0x18B44150)

inline static constexpr unsigned int IDFAKKPIDMK_TypeDefinitionIndex = 56431;

class IDFAKKPIDMK : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* NOOPDHHCJCP; // 0x50
	::MoleMole::Config::DynamicFloat* CIAEAPBKPBD; // 0x58
	::System::String* BGMJBPILAPC; // 0x60
	::MoleMole::Config::DynamicFloat* FKAPHGDBONM; // 0x68
	::MoleMole::Config::DynamicInt* EIHLHAHOKEK; // 0x70
	::System::Collections::Generic::List_1<::System::String*>* ACIFHLALKPJ; // 0x78
	::UnityEngine::Vector3 FADMMNAGKBK; // 0x80
	::System::Boolean NDICJEEMBDJ; // 0x8C
	::System::Byte _padding0[0x3];
	::AJLOCJKAKPB FCPIJACNKMK; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFAKKPIDMK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IDFAKKPIDMK_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IDFAKKPIDMK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IDFAKKPIDMK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFAKKPIDMK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDFAKKPIDMK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IDFAKKPIDMK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IDFAKKPIDMK_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IDFAKKPIDMK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IDFAKKPIDMK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IDFAKKPIDMK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IDFAKKPIDMK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IDFAKKPIDMK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IDFAKKPIDMK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IDFAKKPIDMK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IDFAKKPIDMK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
