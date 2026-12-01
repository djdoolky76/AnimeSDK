#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJFDIPMALBG.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BCBFFNCKACP;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IIIMFMCHION_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x1168E150)
#define IIIMFMCHION_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1168E7F0)
#define IIIMFMCHION_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1168E720)
#define IIIMFMCHION_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1168E1C0)
#define IIIMFMCHION_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1168E160)
#define IIIMFMCHION_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1168E900)
#define IIIMFMCHION_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1168E980)
#define IIIMFMCHION_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1168DFF0)
#define IIIMFMCHION_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1168F7E0)
#define IIIMFMCHION_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1168E8F0)
#define IIIMFMCHION_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1168FAF0)
#define IIIMFMCHION_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1168F940)
#define IIIMFMCHION__CTOR_OFFSET UNITYSDK_OFFSET(0x1168F7D0)

inline static constexpr unsigned int IIIMFMCHION_TypeDefinitionIndex = 74528;

class IIIMFMCHION : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* ABMMIJAIBGL; // 0x50
	::System::String* FFOKBNJLAMM; // 0x58
	::MoleMole::Config::DynamicString* IEIPIOINMAL; // 0x60
	::MoleMole::Config::DynamicFloat* GKGABEIFCHK; // 0x68
	::System::String* OFGLFNDMMEG; // 0x70
	::BCBFFNCKACP* AJANCGHHGPE; // 0x78
	::AJFDIPMALBG MNBGDHJBDCF; // 0x80
	::System::Boolean GIDMILKHOOC; // 0x84
	::System::Boolean OOFBHMJKOCO; // 0x85

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIIMFMCHION__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IIIMFMCHION_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + IIIMFMCHION_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IIIMFMCHION_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IIIMFMCHION_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIIMFMCHION_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIIMFMCHION_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IIIMFMCHION_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IIIMFMCHION_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IIIMFMCHION* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IIIMFMCHION*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IIIMFMCHION_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::IIIMFMCHION* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IIIMFMCHION*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IIIMFMCHION_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IIIMFMCHION_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IIIMFMCHION_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
