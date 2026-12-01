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
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define MCDADAHFNCM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15F43550)
#define MCDADAHFNCM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15F43480)
#define MCDADAHFNCM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15F43080)
#define MCDADAHFNCM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15F43020)
#define MCDADAHFNCM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15F43660)
#define MCDADAHFNCM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15F436E0)
#define MCDADAHFNCM_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x15F42F30)
#define MCDADAHFNCM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15F440F0)
#define MCDADAHFNCM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15F43650)
#define MCDADAHFNCM_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x15F44400)
#define MCDADAHFNCM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15F44250)
#define MCDADAHFNCM__CTOR_OFFSET UNITYSDK_OFFSET(0x15F440E0)

inline static constexpr unsigned int MCDADAHFNCM_TypeDefinitionIndex = 58664;

class MCDADAHFNCM : public ::MCMCOLAGFFI
{
public:
	::BCBFFNCKACP* BHHHCFNGDOB; // 0x50
	::MoleMole::Config::DynamicFloat* PDOJJNMFEHJ; // 0x58
	::BCBFFNCKACP* MDLICMPAFBO; // 0x60
	::MoleMole::Config::DynamicFloat* GLDJPPFDCMP; // 0x68
	::MoleMole::Config::DynamicString* NHFBFKDJCDG; // 0x70
	::MoleMole::Config::DynamicFloat* BLIFBAMCGLK; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCDADAHFNCM__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MCDADAHFNCM_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MCDADAHFNCM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MCDADAHFNCM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCDADAHFNCM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCDADAHFNCM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MCDADAHFNCM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MCDADAHFNCM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MCDADAHFNCM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MCDADAHFNCM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MCDADAHFNCM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MCDADAHFNCM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MCDADAHFNCM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MCDADAHFNCM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MCDADAHFNCM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MCDADAHFNCM_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
