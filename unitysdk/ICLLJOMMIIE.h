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

#define ICLLJOMMIIE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x11672220)
#define ICLLJOMMIIE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x116721C0)
#define ICLLJOMMIIE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x11671F20)
#define ICLLJOMMIIE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x11671EC0)
#define ICLLJOMMIIE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x11672330)
#define ICLLJOMMIIE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x116723B0)
#define ICLLJOMMIIE_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x11671AE0)
#define ICLLJOMMIIE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x11672690)
#define ICLLJOMMIIE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x11672320)
#define ICLLJOMMIIE_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x116725B0)
#define ICLLJOMMIIE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x116727F0)
#define ICLLJOMMIIE__CTOR_OFFSET UNITYSDK_OFFSET(0x116725A0)

inline static constexpr unsigned int ICLLJOMMIIE_TypeDefinitionIndex = 93483;

class ICLLJOMMIIE : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* GCBIKMCOGND; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLLJOMMIIE__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ICLLJOMMIIE_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ICLLJOMMIIE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ICLLJOMMIIE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLLJOMMIIE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLLJOMMIIE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ICLLJOMMIIE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ICLLJOMMIIE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ICLLJOMMIIE_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::ICLLJOMMIIE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ICLLJOMMIIE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ICLLJOMMIIE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::ICLLJOMMIIE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ICLLJOMMIIE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ICLLJOMMIIE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ICLLJOMMIIE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
