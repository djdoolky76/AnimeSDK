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

#define PDCJIHDIJBN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14A79980)
#define PDCJIHDIJBN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14A79920)
#define PDCJIHDIJBN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14A79680)
#define PDCJIHDIJBN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14A79620)
#define PDCJIHDIJBN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14A79A90)
#define PDCJIHDIJBN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14A79B10)
#define PDCJIHDIJBN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14A79530)
#define PDCJIHDIJBN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14A79FA0)
#define PDCJIHDIJBN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14A79A80)
#define PDCJIHDIJBN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14A79EC0)
#define PDCJIHDIJBN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14A79D10)
#define PDCJIHDIJBN__CTOR_OFFSET UNITYSDK_OFFSET(0x14A79D00)

inline static constexpr unsigned int PDCJIHDIJBN_TypeDefinitionIndex = 75002;

class PDCJIHDIJBN : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* OHNOIPNAMKP; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PDCJIHDIJBN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PDCJIHDIJBN_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PDCJIHDIJBN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PDCJIHDIJBN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDCJIHDIJBN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDCJIHDIJBN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PDCJIHDIJBN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PDCJIHDIJBN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PDCJIHDIJBN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PDCJIHDIJBN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PDCJIHDIJBN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PDCJIHDIJBN_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PDCJIHDIJBN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::PDCJIHDIJBN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PDCJIHDIJBN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PDCJIHDIJBN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
