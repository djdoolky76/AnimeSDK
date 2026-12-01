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
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DANDIJEEPNO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19A03600)
#define DANDIJEEPNO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19A03590)
#define DANDIJEEPNO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19A031B0)
#define DANDIJEEPNO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19A03150)
#define DANDIJEEPNO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19A03710)
#define DANDIJEEPNO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19A03790)
#define DANDIJEEPNO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x19A03050)
#define DANDIJEEPNO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19A03F00)
#define DANDIJEEPNO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19A03700)
#define DANDIJEEPNO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x19A03E20)
#define DANDIJEEPNO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19A03C70)
#define DANDIJEEPNO__CTOR_OFFSET UNITYSDK_OFFSET(0x19A03C60)

inline static constexpr unsigned int DANDIJEEPNO_TypeDefinitionIndex = 42508;

class DANDIJEEPNO : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* NCMOIANFLKL; // 0x50
	::System::String* BGMJBPILAPC; // 0x58
	::System::Boolean JMFGHNJPHHL; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DANDIJEEPNO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DANDIJEEPNO_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DANDIJEEPNO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DANDIJEEPNO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + DANDIJEEPNO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DANDIJEEPNO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DANDIJEEPNO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DANDIJEEPNO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DANDIJEEPNO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DANDIJEEPNO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DANDIJEEPNO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DANDIJEEPNO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DANDIJEEPNO_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::DANDIJEEPNO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DANDIJEEPNO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DANDIJEEPNO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
