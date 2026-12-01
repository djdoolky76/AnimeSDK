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

#define IPCPOBMHLOP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19C1D7C0)
#define IPCPOBMHLOP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19C1D750)
#define IPCPOBMHLOP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19C1D3B0)
#define IPCPOBMHLOP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19C1D350)
#define IPCPOBMHLOP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19C1D8D0)
#define IPCPOBMHLOP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19C1D950)
#define IPCPOBMHLOP_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x19C1D250)
#define IPCPOBMHLOP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19C1DDD0)
#define IPCPOBMHLOP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19C1D8C0)
#define IPCPOBMHLOP_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x19C1DCF0)
#define IPCPOBMHLOP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19C1DF30)
#define IPCPOBMHLOP__CTOR_OFFSET UNITYSDK_OFFSET(0x19C1DCE0)

inline static constexpr unsigned int IPCPOBMHLOP_TypeDefinitionIndex = 68793;

class IPCPOBMHLOP : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* FOKBPFKDDFP; // 0x50
	::System::Collections::Generic::List_1<::System::String*>* BGPOCNGEGKL; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCPOBMHLOP__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IPCPOBMHLOP_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IPCPOBMHLOP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IPCPOBMHLOP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCPOBMHLOP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPCPOBMHLOP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IPCPOBMHLOP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IPCPOBMHLOP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IPCPOBMHLOP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IPCPOBMHLOP_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::IPCPOBMHLOP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IPCPOBMHLOP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IPCPOBMHLOP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::IPCPOBMHLOP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IPCPOBMHLOP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IPCPOBMHLOP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
