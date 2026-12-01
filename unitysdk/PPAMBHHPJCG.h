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
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define PPAMBHHPJCG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1C1B6510)
#define PPAMBHHPJCG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1C1B6480)
#define PPAMBHHPJCG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C1B6190)
#define PPAMBHHPJCG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C1B6130)
#define PPAMBHHPJCG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C1B6620)
#define PPAMBHHPJCG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C1B66A0)
#define PPAMBHHPJCG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1C1B6030)
#define PPAMBHHPJCG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1C1B7000)
#define PPAMBHHPJCG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1C1B6610)
#define PPAMBHHPJCG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1C1B6F20)
#define PPAMBHHPJCG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1C1B6D70)
#define PPAMBHHPJCG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1B6D00)

inline static constexpr unsigned int PPAMBHHPJCG_TypeDefinitionIndex = 39468;

class PPAMBHHPJCG : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicString* AHAFEJEFGGI; // 0x50
	::MoleMole::Config::DynamicInt* KHLGBBCGAAP; // 0x58
	::MoleMole::Config::DynamicFloat* GMMMOJMLICC; // 0x60
	::BCBFFNCKACP* FBEFPBFDKDJ; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPAMBHHPJCG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PPAMBHHPJCG_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PPAMBHHPJCG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PPAMBHHPJCG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + PPAMBHHPJCG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPAMBHHPJCG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PPAMBHHPJCG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PPAMBHHPJCG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PPAMBHHPJCG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PPAMBHHPJCG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PPAMBHHPJCG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PPAMBHHPJCG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PPAMBHHPJCG_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::PPAMBHHPJCG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PPAMBHHPJCG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PPAMBHHPJCG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
