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
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define LBKDKEPAEOO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16802E60)
#define LBKDKEPAEOO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16802DE0)
#define LBKDKEPAEOO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16802B20)
#define LBKDKEPAEOO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16802AC0)
#define LBKDKEPAEOO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16802F70)
#define LBKDKEPAEOO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16802FF0)
#define LBKDKEPAEOO_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x168027D0)
#define LBKDKEPAEOO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16803790)
#define LBKDKEPAEOO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16802F60)
#define LBKDKEPAEOO_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x168036B0)
#define LBKDKEPAEOO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16803500)
#define LBKDKEPAEOO__CTOR_OFFSET UNITYSDK_OFFSET(0x168034F0)

inline static constexpr unsigned int LBKDKEPAEOO_TypeDefinitionIndex = 84918;

class LBKDKEPAEOO : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicString* CGGEHMPFPEN; // 0x50
	::MoleMole::Config::DynamicInt* EALNHHJIPKK; // 0x58
	::MoleMole::Config::DynamicInt* FLGKGOLLKCD; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKDKEPAEOO__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LBKDKEPAEOO_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LBKDKEPAEOO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LBKDKEPAEOO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKDKEPAEOO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LBKDKEPAEOO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LBKDKEPAEOO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LBKDKEPAEOO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LBKDKEPAEOO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LBKDKEPAEOO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LBKDKEPAEOO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LBKDKEPAEOO_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LBKDKEPAEOO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LBKDKEPAEOO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LBKDKEPAEOO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LBKDKEPAEOO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
