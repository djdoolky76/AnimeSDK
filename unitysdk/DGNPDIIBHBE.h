#pragma once
#include "unitysdk/unitysdk.h"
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
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define DGNPDIIBHBE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16FA64E0)
#define DGNPDIIBHBE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16FA63D0)
#define DGNPDIIBHBE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16FA5E20)
#define DGNPDIIBHBE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16FA5DC0)
#define DGNPDIIBHBE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16FA65F0)
#define DGNPDIIBHBE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16FA6670)
#define DGNPDIIBHBE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x16FA5CC0)
#define DGNPDIIBHBE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16FA7710)
#define DGNPDIIBHBE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16FA65E0)
#define DGNPDIIBHBE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x16FA7A20)
#define DGNPDIIBHBE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16FA7870)
#define DGNPDIIBHBE__CTOR_OFFSET UNITYSDK_OFFSET(0x16FA7700)

inline static constexpr unsigned int DGNPDIIBHBE_TypeDefinitionIndex = 89277;

class DGNPDIIBHBE : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicString* KBKBOKNIENN; // 0x50
	::MoleMole::Config::ConfigPosRot* FEGNFGFFKKH; // 0x58
	::BCBFFNCKACP* CAFDHPPMGHJ; // 0x60
	::BCBFFNCKACP* HLFMKNFINPG; // 0x68
	::BCBFFNCKACP* LKOCAAOFFMN; // 0x70
	::BCBFFNCKACP* OMMOPBOAMLI; // 0x78
	::MoleMole::Config::DynamicFloat* CCFNJKBNBLL; // 0x80
	::MoleMole::Config::DynamicInt* FILEKAJGMOE; // 0x88
	::BCBFFNCKACP* NNIGGENANPK; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGNPDIIBHBE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DGNPDIIBHBE_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DGNPDIIBHBE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DGNPDIIBHBE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + DGNPDIIBHBE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DGNPDIIBHBE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DGNPDIIBHBE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DGNPDIIBHBE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DGNPDIIBHBE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DGNPDIIBHBE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DGNPDIIBHBE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DGNPDIIBHBE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DGNPDIIBHBE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DGNPDIIBHBE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DGNPDIIBHBE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DGNPDIIBHBE_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
