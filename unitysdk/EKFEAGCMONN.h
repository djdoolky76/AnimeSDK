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

#define EKFEAGCMONN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17303000)
#define EKFEAGCMONN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17302F70)
#define EKFEAGCMONN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17302C40)
#define EKFEAGCMONN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17302BE0)
#define EKFEAGCMONN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17303110)
#define EKFEAGCMONN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17303190)
#define EKFEAGCMONN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17302AE0)
#define EKFEAGCMONN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x173039E0)
#define EKFEAGCMONN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17303100)
#define EKFEAGCMONN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17303B40)
#define EKFEAGCMONN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17303830)
#define EKFEAGCMONN__CTOR_OFFSET UNITYSDK_OFFSET(0x17303820)

inline static constexpr unsigned int EKFEAGCMONN_TypeDefinitionIndex = 66408;

class EKFEAGCMONN : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicString* OFGLFNDMMEG; // 0x50
	::MoleMole::Config::DynamicInt* DJKHHFLNAPM; // 0x58
	::MoleMole::Config::DynamicInt* EIOJEPAAOHL; // 0x60
	::MoleMole::Config::DynamicInt* JPBKBHCGLJH; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKFEAGCMONN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EKFEAGCMONN_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EKFEAGCMONN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EKFEAGCMONN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + EKFEAGCMONN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EKFEAGCMONN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EKFEAGCMONN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EKFEAGCMONN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EKFEAGCMONN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EKFEAGCMONN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EKFEAGCMONN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EKFEAGCMONN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EKFEAGCMONN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EKFEAGCMONN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EKFEAGCMONN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EKFEAGCMONN_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
