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
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NPHDIDKMCLA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xE5A3470)
#define NPHDIDKMCLA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0xE5A33E0)
#define NPHDIDKMCLA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xE5A2FF0)
#define NPHDIDKMCLA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xE5A2F90)
#define NPHDIDKMCLA_FROMFLX_OFFSET UNITYSDK_OFFSET(0xE5A3580)
#define NPHDIDKMCLA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xE5A3600)
#define NPHDIDKMCLA_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0xE5A2D20)
#define NPHDIDKMCLA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0xE5A40B0)
#define NPHDIDKMCLA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0xE5A3570)
#define NPHDIDKMCLA_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0xE5A3E20)
#define NPHDIDKMCLA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0xE5A3F00)
#define NPHDIDKMCLA__CTOR_OFFSET UNITYSDK_OFFSET(0xE5A3E10)

inline static constexpr unsigned int NPHDIDKMCLA_TypeDefinitionIndex = 74947;

class NPHDIDKMCLA : public ::MCMCOLAGFFI
{
public:
	::System::String* IOHIOHLIKCK; // 0x50
	::MoleMole::Config::DynamicFloat* GMMMOJMLICC; // 0x58
	::MoleMole::Config::DynamicFloat* PHJMDAFLPPL; // 0x60
	::System::String* GLPOCJJNPEA; // 0x68
	::System::Boolean IFKLAMPDINK; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHDIDKMCLA__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NPHDIDKMCLA_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPHDIDKMCLA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NPHDIDKMCLA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHDIDKMCLA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPHDIDKMCLA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NPHDIDKMCLA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NPHDIDKMCLA_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::NPHDIDKMCLA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NPHDIDKMCLA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPHDIDKMCLA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NPHDIDKMCLA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NPHDIDKMCLA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NPHDIDKMCLA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NPHDIDKMCLA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NPHDIDKMCLA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
