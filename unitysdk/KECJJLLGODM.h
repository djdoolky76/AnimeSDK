#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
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

#define KECJJLLGODM_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x14ACA520)
#define KECJJLLGODM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14ACAA80)
#define KECJJLLGODM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14ACA9F0)
#define KECJJLLGODM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14ACA590)
#define KECJJLLGODM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14ACA530)
#define KECJJLLGODM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14ACAB90)
#define KECJJLLGODM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14ACAC10)
#define KECJJLLGODM_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14ACA430)
#define KECJJLLGODM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14ACB6A0)
#define KECJJLLGODM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14ACAB80)
#define KECJJLLGODM_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14ACB800)
#define KECJJLLGODM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14ACB8E0)
#define KECJJLLGODM__CTOR_OFFSET UNITYSDK_OFFSET(0x14ACB690)

inline static constexpr unsigned int KECJJLLGODM_TypeDefinitionIndex = 57131;

class KECJJLLGODM : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x50
	::System::String* GFKNPJPGEJG; // 0x58
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x60
	::System::String* OFGLFNDMMEG; // 0x68
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x70
	::System::Boolean CCCGAEINPEH; // 0x74
	::System::Byte _padding0[0x3];
	::MoleMole::Config::BaseProperty BKBLGBKJJJL; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KECJJLLGODM__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KECJJLLGODM_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + KECJJLLGODM_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KECJJLLGODM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KECJJLLGODM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KECJJLLGODM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KECJJLLGODM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KECJJLLGODM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KECJJLLGODM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KECJJLLGODM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KECJJLLGODM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KECJJLLGODM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KECJJLLGODM_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KECJJLLGODM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KECJJLLGODM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KECJJLLGODM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KECJJLLGODM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
