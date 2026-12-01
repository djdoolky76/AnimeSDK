#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GOEOHKGCKNP.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class GPDFKIMFBBM;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IPIGHHCDLEC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x165AD2A0)
#define IPIGHHCDLEC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x165AD1F0)
#define IPIGHHCDLEC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x165ACE10)
#define IPIGHHCDLEC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x165ACDB0)
#define IPIGHHCDLEC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x165AD3B0)
#define IPIGHHCDLEC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x165AD430)
#define IPIGHHCDLEC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x165ACCC0)
#define IPIGHHCDLEC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x165AE040)
#define IPIGHHCDLEC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x165AD3A0)
#define IPIGHHCDLEC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x165ADDB0)
#define IPIGHHCDLEC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x165ADE90)
#define IPIGHHCDLEC__CTOR_OFFSET UNITYSDK_OFFSET(0x165ADDA0)

inline static constexpr unsigned int IPIGHHCDLEC_TypeDefinitionIndex = 61966;

class IPIGHHCDLEC : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::GPDFKIMFBBM*>* HPAJLEDMDFL; // 0x50
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x58
	::System::String* ICDJOLPDMMI; // 0x60
	::System::String* LAEEKLNFCOL; // 0x68
	::MoleMole::Config::DynamicInt* EMNHAJJDPCF; // 0x70
	::GOEOHKGCKNP BDBFMBDEKLE; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIGHHCDLEC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IPIGHHCDLEC_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IPIGHHCDLEC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IPIGHHCDLEC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIGHHCDLEC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPIGHHCDLEC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IPIGHHCDLEC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IPIGHHCDLEC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IPIGHHCDLEC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IPIGHHCDLEC_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::IPIGHHCDLEC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IPIGHHCDLEC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IPIGHHCDLEC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::IPIGHHCDLEC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IPIGHHCDLEC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IPIGHHCDLEC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
