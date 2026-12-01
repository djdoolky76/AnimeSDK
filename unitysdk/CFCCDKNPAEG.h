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
namespace System { template <typename T> class Action_1; }

#define CFCCDKNPAEG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1B5943A0)
#define CFCCDKNPAEG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1B594320)
#define CFCCDKNPAEG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1B593F90)
#define CFCCDKNPAEG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1B593F30)
#define CFCCDKNPAEG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1B5944B0)
#define CFCCDKNPAEG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1B594530)
#define CFCCDKNPAEG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1B593D60)
#define CFCCDKNPAEG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1B594BC0)
#define CFCCDKNPAEG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1B5944A0)
#define CFCCDKNPAEG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1B594D20)
#define CFCCDKNPAEG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1B594E00)
#define CFCCDKNPAEG__CTOR_OFFSET UNITYSDK_OFFSET(0x1B594BB0)

inline static constexpr unsigned int CFCCDKNPAEG_TypeDefinitionIndex = 88301;

class CFCCDKNPAEG : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicInt* EPLFINCPFND; // 0x50
	::MoleMole::Config::DynamicFloat* LFHKKKENIIO; // 0x58
	::MoleMole::Config::DynamicInt* AJJDCJKGDFL; // 0x60
	::System::Boolean NCNPHDOFBPK; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCCDKNPAEG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CFCCDKNPAEG_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CFCCDKNPAEG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CFCCDKNPAEG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCCDKNPAEG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CFCCDKNPAEG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CFCCDKNPAEG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CFCCDKNPAEG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CFCCDKNPAEG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CFCCDKNPAEG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CFCCDKNPAEG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CFCCDKNPAEG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CFCCDKNPAEG_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::CFCCDKNPAEG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CFCCDKNPAEG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CFCCDKNPAEG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
