#pragma once
#include "unitysdk/unitysdk.h"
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
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DJLCGJFGAIL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17072BC0)
#define DJLCGJFGAIL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17072B30)
#define DJLCGJFGAIL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17072700)
#define DJLCGJFGAIL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x170726A0)
#define DJLCGJFGAIL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17072CD0)
#define DJLCGJFGAIL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17072D50)
#define DJLCGJFGAIL_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x170725B0)
#define DJLCGJFGAIL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x170736A0)
#define DJLCGJFGAIL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17072CC0)
#define DJLCGJFGAIL_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17073800)
#define DJLCGJFGAIL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x170738E0)
#define DJLCGJFGAIL__CTOR_OFFSET UNITYSDK_OFFSET(0x17073690)

inline static constexpr unsigned int DJLCGJFGAIL_TypeDefinitionIndex = 42268;

class DJLCGJFGAIL : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* DFPLEMNCGNG; // 0x50
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x58
	::System::String* OFGLFNDMMEG; // 0x60
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x68
	::System::Boolean CCCGAEINPEH; // 0x70
	::System::Byte _padding0[0x3];
	::MoleMole::Config::PropertyModifyFunction BDBFMBDEKLE; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLCGJFGAIL__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DJLCGJFGAIL_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DJLCGJFGAIL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DJLCGJFGAIL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLCGJFGAIL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLCGJFGAIL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DJLCGJFGAIL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DJLCGJFGAIL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DJLCGJFGAIL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DJLCGJFGAIL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DJLCGJFGAIL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DJLCGJFGAIL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DJLCGJFGAIL_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::DJLCGJFGAIL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DJLCGJFGAIL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DJLCGJFGAIL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
