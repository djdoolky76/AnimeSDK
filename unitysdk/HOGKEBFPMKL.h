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
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HOGKEBFPMKL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0xD00E220)
#define HOGKEBFPMKL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0xD00E190)
#define HOGKEBFPMKL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0xD00DD90)
#define HOGKEBFPMKL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0xD00DD30)
#define HOGKEBFPMKL_FROMFLX_OFFSET UNITYSDK_OFFSET(0xD00E330)
#define HOGKEBFPMKL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0xD00E3B0)
#define HOGKEBFPMKL_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0xD00DC40)
#define HOGKEBFPMKL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0xD00ED90)
#define HOGKEBFPMKL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0xD00E320)
#define HOGKEBFPMKL_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0xD00EEF0)
#define HOGKEBFPMKL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0xD00EBE0)
#define HOGKEBFPMKL__CTOR_OFFSET UNITYSDK_OFFSET(0xD00EBD0)

inline static constexpr unsigned int HOGKEBFPMKL_TypeDefinitionIndex = 58520;

class HOGKEBFPMKL : public ::MCMCOLAGFFI
{
public:
	::System::String* OFGLFNDMMEG; // 0x50
	::MoleMole::Config::DynamicString* AHAFEJEFGGI; // 0x58
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x60
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x68
	::System::Boolean CCCGAEINPEH; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOGKEBFPMKL__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HOGKEBFPMKL_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HOGKEBFPMKL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HOGKEBFPMKL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOGKEBFPMKL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOGKEBFPMKL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HOGKEBFPMKL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HOGKEBFPMKL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HOGKEBFPMKL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HOGKEBFPMKL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HOGKEBFPMKL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HOGKEBFPMKL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HOGKEBFPMKL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HOGKEBFPMKL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HOGKEBFPMKL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HOGKEBFPMKL_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
