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

#define LEOLGJHLGBN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x168F8860)
#define LEOLGJHLGBN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x168F8800)
#define LEOLGJHLGBN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x168F8560)
#define LEOLGJHLGBN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x168F8500)
#define LEOLGJHLGBN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x168F8970)
#define LEOLGJHLGBN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x168F89F0)
#define LEOLGJHLGBN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x168F8410)
#define LEOLGJHLGBN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x168F8E80)
#define LEOLGJHLGBN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x168F8960)
#define LEOLGJHLGBN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x168F8DA0)
#define LEOLGJHLGBN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x168F8BF0)
#define LEOLGJHLGBN__CTOR_OFFSET UNITYSDK_OFFSET(0x168F8BE0)

inline static constexpr unsigned int LEOLGJHLGBN_TypeDefinitionIndex = 50523;

class LEOLGJHLGBN : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* IIBMANOKLJA; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEOLGJHLGBN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LEOLGJHLGBN_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LEOLGJHLGBN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LEOLGJHLGBN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + LEOLGJHLGBN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEOLGJHLGBN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LEOLGJHLGBN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LEOLGJHLGBN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LEOLGJHLGBN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LEOLGJHLGBN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LEOLGJHLGBN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LEOLGJHLGBN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LEOLGJHLGBN_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::LEOLGJHLGBN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LEOLGJHLGBN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LEOLGJHLGBN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
