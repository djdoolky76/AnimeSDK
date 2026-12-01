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
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HEIMKPIJALI_ANEEOPNPLGI_OFFSET UNITYSDK_OFFSET(0x13031140)
#define HEIMKPIJALI_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x13030CF0)
#define HEIMKPIJALI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13031740)
#define HEIMKPIJALI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x130316C0)
#define HEIMKPIJALI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13031350)
#define HEIMKPIJALI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x130312F0)
#define HEIMKPIJALI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13031850)
#define HEIMKPIJALI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x130318D0)
#define HEIMKPIJALI_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13030D00)
#define HEIMKPIJALI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13031F90)
#define HEIMKPIJALI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13031840)
#define HEIMKPIJALI_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x130320F0)
#define HEIMKPIJALI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13031DE0)
#define HEIMKPIJALI__CTOR_OFFSET UNITYSDK_OFFSET(0x13031DD0)

inline static constexpr unsigned int HEIMKPIJALI_TypeDefinitionIndex = 69068;

class HEIMKPIJALI : public ::MCMCOLAGFFI
{
public:
	::System::String* CJNHPLDPPMD; // 0x50
	::MoleMole::Config::DynamicString* KDGPCCAAGEH; // 0x58
	::System::Collections::Generic::List_1<::System::String*>* EEFJABPBING; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIMKPIJALI__CTOR_OFFSET))(this);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIMKPIJALI_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HEIMKPIJALI_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HEIMKPIJALI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HEIMKPIJALI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIMKPIJALI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEIMKPIJALI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HEIMKPIJALI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HEIMKPIJALI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HEIMKPIJALI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HEIMKPIJALI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HEIMKPIJALI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HEIMKPIJALI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HEIMKPIJALI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HEIMKPIJALI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HEIMKPIJALI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::System::Object* ANEEOPNPLGI(::EEDKBBELBEL* EEIDDDDBLHM, ::System::String* NEMKIJAJPDC)
	{
		return ((::System::Object*(*)(::EEDKBBELBEL*, ::System::String*))((::PBYTE)hIl2Cpp + HEIMKPIJALI_ANEEOPNPLGI_OFFSET))(EEIDDDDBLHM, NEMKIJAJPDC);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HEIMKPIJALI_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
