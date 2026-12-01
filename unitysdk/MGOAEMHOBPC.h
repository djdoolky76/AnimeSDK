#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class MEIEBMFAOAF;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MGOAEMHOBPC_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x13DD7100)
#define MGOAEMHOBPC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13DD7550)
#define MGOAEMHOBPC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13DD74E0)
#define MGOAEMHOBPC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13DD7170)
#define MGOAEMHOBPC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13DD7110)
#define MGOAEMHOBPC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13DD7660)
#define MGOAEMHOBPC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13DD76E0)
#define MGOAEMHOBPC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13DD7010)
#define MGOAEMHOBPC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13DD7F60)
#define MGOAEMHOBPC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13DD7650)
#define MGOAEMHOBPC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x13DD7CD0)
#define MGOAEMHOBPC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13DD7DB0)
#define MGOAEMHOBPC__CTOR_OFFSET UNITYSDK_OFFSET(0x13DD7CC0)

inline static constexpr unsigned int MGOAEMHOBPC_TypeDefinitionIndex = 78293;

class MGOAEMHOBPC : public ::MCMCOLAGFFI
{
public:
	::System::String* NFJOCIPKBKG; // 0x50
	::System::Collections::Generic::List_1<::MEIEBMFAOAF*>* PAGMKJKPCBE; // 0x58
	::System::Boolean CCCGAEINPEH; // 0x60
	::System::Byte _padding0[0x3];
	::MoleMole::Config::AbilityTargetting CDPFPMMOPPG; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGOAEMHOBPC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MGOAEMHOBPC_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + MGOAEMHOBPC_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MGOAEMHOBPC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MGOAEMHOBPC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGOAEMHOBPC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGOAEMHOBPC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MGOAEMHOBPC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MGOAEMHOBPC_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::MGOAEMHOBPC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MGOAEMHOBPC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MGOAEMHOBPC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MGOAEMHOBPC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MGOAEMHOBPC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MGOAEMHOBPC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MGOAEMHOBPC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MGOAEMHOBPC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
