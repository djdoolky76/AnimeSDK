#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DNCHJGBLOAM.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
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

#define LGAEBCGFKIF_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x168FCDC0)
#define LGAEBCGFKIF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x168FD320)
#define LGAEBCGFKIF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x168FD290)
#define LGAEBCGFKIF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x168FCE30)
#define LGAEBCGFKIF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x168FCDD0)
#define LGAEBCGFKIF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x168FD430)
#define LGAEBCGFKIF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x168FD4B0)
#define LGAEBCGFKIF_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x168FCCD0)
#define LGAEBCGFKIF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x168FE050)
#define LGAEBCGFKIF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x168FD420)
#define LGAEBCGFKIF_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x168FDF70)
#define LGAEBCGFKIF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x168FE1B0)
#define LGAEBCGFKIF__CTOR_OFFSET UNITYSDK_OFFSET(0x168FDF60)

inline static constexpr unsigned int LGAEBCGFKIF_TypeDefinitionIndex = 73072;

class LGAEBCGFKIF : public ::MCMCOLAGFFI
{
public:
	::System::String* OFGLFNDMMEG; // 0x50
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x58
	::System::String* DKMNDJENAPO; // 0x60
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x68
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x70
	::DNCHJGBLOAM BKBLGBKJJJL; // 0x74
	::System::Boolean CCCGAEINPEH; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGAEBCGFKIF__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LGAEBCGFKIF_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + LGAEBCGFKIF_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LGAEBCGFKIF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LGAEBCGFKIF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + LGAEBCGFKIF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LGAEBCGFKIF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LGAEBCGFKIF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LGAEBCGFKIF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LGAEBCGFKIF_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::LGAEBCGFKIF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LGAEBCGFKIF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LGAEBCGFKIF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::LGAEBCGFKIF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LGAEBCGFKIF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LGAEBCGFKIF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LGAEBCGFKIF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
