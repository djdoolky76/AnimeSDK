#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LLINNIFOGOH;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OEBKFLGLMKG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x148947A0)
#define OEBKFLGLMKG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14894730)
#define OEBKFLGLMKG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x148944B0)
#define OEBKFLGLMKG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14894450)
#define OEBKFLGLMKG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x148948B0)
#define OEBKFLGLMKG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14894930)
#define OEBKFLGLMKG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x148941C0)
#define OEBKFLGLMKG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14894EC0)
#define OEBKFLGLMKG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x148948A0)
#define OEBKFLGLMKG_JLDAJDDEODE_OFFSET UNITYSDK_OFFSET(0x14894D00)
#define OEBKFLGLMKG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14895020)
#define OEBKFLGLMKG_MHNCDKECOBE_OFFSET UNITYSDK_OFFSET(0x148942C0)
#define OEBKFLGLMKG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14894D10)
#define OEBKFLGLMKG__CTOR_OFFSET UNITYSDK_OFFSET(0x14894CF0)

inline static constexpr unsigned int OEBKFLGLMKG_TypeDefinitionIndex = 80165;

class OEBKFLGLMKG : public ::MCMCOLAGFFI
{
public:
	::LLINNIFOGOH* GKFBHLOPCIL; // 0x50
	::MoleMole::Config::DynamicString* AHAFEJEFGGI; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBKFLGLMKG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OEBKFLGLMKG_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>* MHNCDKECOBE()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBKFLGLMKG_MHNCDKECOBE_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OEBKFLGLMKG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OEBKFLGLMKG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBKFLGLMKG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBKFLGLMKG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OEBKFLGLMKG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>* JLDAJDDEODE()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + OEBKFLGLMKG_JLDAJDDEODE_OFFSET))(this);
	}

	static ::OEBKFLGLMKG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OEBKFLGLMKG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OEBKFLGLMKG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OEBKFLGLMKG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OEBKFLGLMKG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OEBKFLGLMKG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OEBKFLGLMKG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OEBKFLGLMKG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OEBKFLGLMKG_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
