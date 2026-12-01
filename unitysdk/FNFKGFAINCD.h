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
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FNFKGFAINCD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17EE4940)
#define FNFKGFAINCD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17EE48D0)
#define FNFKGFAINCD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17EE45C0)
#define FNFKGFAINCD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17EE4560)
#define FNFKGFAINCD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17EE4A50)
#define FNFKGFAINCD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17EE4AD0)
#define FNFKGFAINCD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17EE4460)
#define FNFKGFAINCD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17EE50F0)
#define FNFKGFAINCD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17EE4A40)
#define FNFKGFAINCD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17EE5010)
#define FNFKGFAINCD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17EE4E60)
#define FNFKGFAINCD__CTOR_OFFSET UNITYSDK_OFFSET(0x17EE4E50)

inline static constexpr unsigned int FNFKGFAINCD_TypeDefinitionIndex = 56044;

class FNFKGFAINCD : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicString* LJACNILNFHK; // 0x50
	::System::Collections::Generic::List_1<::System::String*>* LDGPKPELFOH; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFKGFAINCD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FNFKGFAINCD_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FNFKGFAINCD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FNFKGFAINCD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFKGFAINCD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFKGFAINCD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FNFKGFAINCD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::FNFKGFAINCD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FNFKGFAINCD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FNFKGFAINCD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FNFKGFAINCD_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FNFKGFAINCD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::FNFKGFAINCD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FNFKGFAINCD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FNFKGFAINCD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FNFKGFAINCD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
