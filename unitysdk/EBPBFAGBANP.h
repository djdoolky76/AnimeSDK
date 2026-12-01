#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/ANIM_CTRLER_PARAMS_TYPE.h"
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

#define EBPBFAGBANP_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x15BDFE80)
#define EBPBFAGBANP_CNJKDBMKJNP_OFFSET UNITYSDK_OFFSET(0x15BDFE90)
#define EBPBFAGBANP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15BE0460)
#define EBPBFAGBANP_DGBGONPBFBL_OFFSET UNITYSDK_OFFSET(0x15BE11B0)
#define EBPBFAGBANP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15BE03E0)
#define EBPBFAGBANP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15BDFF50)
#define EBPBFAGBANP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15BDFEF0)
#define EBPBFAGBANP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15BE0570)
#define EBPBFAGBANP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15BE05F0)
#define EBPBFAGBANP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15BDFD90)
#define EBPBFAGBANP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15BE0EA0)
#define EBPBFAGBANP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15BE0560)
#define EBPBFAGBANP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15BE0DC0)
#define EBPBFAGBANP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15BE1000)
#define EBPBFAGBANP__CTOR_OFFSET UNITYSDK_OFFSET(0x15BE0DB0)

inline static constexpr unsigned int EBPBFAGBANP_TypeDefinitionIndex = 44891;

class EBPBFAGBANP : public ::MCMCOLAGFFI
{
public:
	::System::String* OFGLFNDMMEG; // 0x50
	::MoleMole::Config::DynamicFloat* GKGABEIFCHK; // 0x58
	::MoleMole::Config::DynamicInt* ABMMIJAIBGL; // 0x60
	::System::Boolean AJANCGHHGPE; // 0x68
	::System::Byte _padding0[0x3];
	::System::Int32 DCMOICDBAAF; // 0x6C
	::MoleMole::Config::ANIM_CTRLER_PARAMS_TYPE HGCIOALHPEB; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPBFAGBANP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EBPBFAGBANP_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPBFAGBANP_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean CNJKDBMKJNP(::MoleMole::Battle::Entity* KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EBPBFAGBANP_CNJKDBMKJNP_OFFSET))(this, KDGLIEKCDJB);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EBPBFAGBANP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EBPBFAGBANP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPBFAGBANP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBPBFAGBANP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EBPBFAGBANP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EBPBFAGBANP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EBPBFAGBANP_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::EBPBFAGBANP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EBPBFAGBANP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EBPBFAGBANP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::EBPBFAGBANP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EBPBFAGBANP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EBPBFAGBANP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean DGBGONPBFBL(::MoleMole::Battle::Entity* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EBPBFAGBANP_DGBGONPBFBL_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EBPBFAGBANP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
