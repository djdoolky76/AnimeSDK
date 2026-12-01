#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/TextureSheetInterruptType.h"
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

#define KJEBBFPCMBA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14AE6D30)
#define KJEBBFPCMBA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14AE6CC0)
#define KJEBBFPCMBA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14AE6970)
#define KJEBBFPCMBA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14AE6910)
#define KJEBBFPCMBA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14AE6E40)
#define KJEBBFPCMBA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14AE6EC0)
#define KJEBBFPCMBA_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x14AE67E0)
#define KJEBBFPCMBA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14AE7810)
#define KJEBBFPCMBA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14AE6E30)
#define KJEBBFPCMBA_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14AE7730)
#define KJEBBFPCMBA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14AE7580)
#define KJEBBFPCMBA__CTOR_OFFSET UNITYSDK_OFFSET(0x14AE7570)

inline static constexpr unsigned int KJEBBFPCMBA_TypeDefinitionIndex = 50999;

class KJEBBFPCMBA : public ::MCMCOLAGFFI
{
public:
	::System::String* GBNKLIHOKDL; // 0x50
	::System::String* GNDINLOILAE; // 0x58
	::System::Boolean FKIFLLGOPII; // 0x60
	::System::Byte _padding0[0x3];
	::MoleMole::Config::TextureSheetInterruptType OHJLAAGEMJN; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJEBBFPCMBA__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KJEBBFPCMBA_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KJEBBFPCMBA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KJEBBFPCMBA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJEBBFPCMBA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJEBBFPCMBA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KJEBBFPCMBA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KJEBBFPCMBA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KJEBBFPCMBA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KJEBBFPCMBA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KJEBBFPCMBA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KJEBBFPCMBA_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KJEBBFPCMBA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KJEBBFPCMBA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KJEBBFPCMBA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KJEBBFPCMBA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
