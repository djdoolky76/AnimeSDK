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
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NKAHJGDCHMO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x161C6DD0)
#define NKAHJGDCHMO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x161C6D50)
#define NKAHJGDCHMO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x161C69D0)
#define NKAHJGDCHMO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x161C6970)
#define NKAHJGDCHMO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x161C6EE0)
#define NKAHJGDCHMO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x161C6F60)
#define NKAHJGDCHMO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x161C6850)
#define NKAHJGDCHMO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x161C7700)
#define NKAHJGDCHMO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x161C6ED0)
#define NKAHJGDCHMO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x161C7470)
#define NKAHJGDCHMO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x161C7550)
#define NKAHJGDCHMO__CTOR_OFFSET UNITYSDK_OFFSET(0x161C7460)

inline static constexpr unsigned int NKAHJGDCHMO_TypeDefinitionIndex = 47306;

class NKAHJGDCHMO : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* EIHLHAHOKEK; // 0x50
	::System::Collections::Generic::List_1<::System::Int32>* IGACCLPLLEF; // 0x58
	::MoleMole::Config::DynamicString* BGMJBPILAPC; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKAHJGDCHMO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NKAHJGDCHMO_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NKAHJGDCHMO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NKAHJGDCHMO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKAHJGDCHMO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKAHJGDCHMO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NKAHJGDCHMO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NKAHJGDCHMO_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NKAHJGDCHMO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NKAHJGDCHMO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NKAHJGDCHMO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NKAHJGDCHMO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NKAHJGDCHMO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NKAHJGDCHMO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NKAHJGDCHMO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NKAHJGDCHMO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
