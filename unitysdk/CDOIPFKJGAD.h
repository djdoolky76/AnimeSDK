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
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define CDOIPFKJGAD_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15AB29A0)
#define CDOIPFKJGAD_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15AB2910)
#define CDOIPFKJGAD_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15AB2420)
#define CDOIPFKJGAD_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15AB23C0)
#define CDOIPFKJGAD_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15AB2AB0)
#define CDOIPFKJGAD_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15AB2B30)
#define CDOIPFKJGAD_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15AB2080)
#define CDOIPFKJGAD_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15AB34E0)
#define CDOIPFKJGAD_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15AB2AA0)
#define CDOIPFKJGAD_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15AB37F0)
#define CDOIPFKJGAD_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15AB3640)
#define CDOIPFKJGAD__CTOR_OFFSET UNITYSDK_OFFSET(0x15AB34D0)

inline static constexpr unsigned int CDOIPFKJGAD_TypeDefinitionIndex = 74799;

class CDOIPFKJGAD : public ::MCMCOLAGFFI
{
public:
	::System::String* OFGLFNDMMEG; // 0x50
	::MoleMole::Config::DynamicFloat* GKGABEIFCHK; // 0x58
	::System::String* CMJDLNICNFE; // 0x60
	::MoleMole::Config::DynamicInt* ABMMIJAIBGL; // 0x68
	::System::Int32 DCMOICDBAAF; // 0x70
	::System::Boolean AJANCGHHGPE; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDOIPFKJGAD__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CDOIPFKJGAD_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CDOIPFKJGAD_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CDOIPFKJGAD_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDOIPFKJGAD_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDOIPFKJGAD_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CDOIPFKJGAD_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CDOIPFKJGAD* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CDOIPFKJGAD*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CDOIPFKJGAD_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::CDOIPFKJGAD* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CDOIPFKJGAD*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CDOIPFKJGAD_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CDOIPFKJGAD_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CDOIPFKJGAD_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CDOIPFKJGAD_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
