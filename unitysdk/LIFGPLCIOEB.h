#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/UnityEngine/Vector3.h"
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

#define LIFGPLCIOEB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x131BD500)
#define LIFGPLCIOEB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x131BD3B0)
#define LIFGPLCIOEB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x131BCD40)
#define LIFGPLCIOEB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x131BCCE0)
#define LIFGPLCIOEB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x131BD610)
#define LIFGPLCIOEB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x131BD690)
#define LIFGPLCIOEB_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x131BCBE0)
#define LIFGPLCIOEB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x131BECD0)
#define LIFGPLCIOEB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x131BD600)
#define LIFGPLCIOEB_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x131BEBF0)
#define LIFGPLCIOEB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x131BEE30)
#define LIFGPLCIOEB__CTOR_OFFSET UNITYSDK_OFFSET(0x131BEBE0)

inline static constexpr unsigned int LIFGPLCIOEB_TypeDefinitionIndex = 68754;

class LIFGPLCIOEB : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* JFPABFFOBHK; // 0x50
	::BCBFFNCKACP* EBCJKPMNDFI; // 0x58
	::MoleMole::Config::DynamicInt* PPOMEGPEFNJ; // 0x60
	::MoleMole::Config::DynamicString* IOEAEBOFGOP; // 0x68
	::MoleMole::Config::DynamicString* BGMJBPILAPC; // 0x70
	::MoleMole::Config::DynamicFloat* FBDMAGNFFCB; // 0x78
	::MoleMole::Config::DynamicString* LDCPIBKLKCE; // 0x80
	::BCBFFNCKACP* IBJPCEGAJJA; // 0x88
	::BCBFFNCKACP* IGOIFOIKPMN; // 0x90
	::MoleMole::Config::DynamicInt* GFDMMGOECOE; // 0x98
	::BCBFFNCKACP* FFHNBIFOJMI; // 0xA0
	::BCBFFNCKACP* JIEBFDDCHDE; // 0xA8
	::UnityEngine::Vector3 MPNCALIIEMI; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFGPLCIOEB__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LIFGPLCIOEB_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LIFGPLCIOEB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LIFGPLCIOEB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFGPLCIOEB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LIFGPLCIOEB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LIFGPLCIOEB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LIFGPLCIOEB_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LIFGPLCIOEB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LIFGPLCIOEB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LIFGPLCIOEB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LIFGPLCIOEB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::LIFGPLCIOEB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LIFGPLCIOEB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LIFGPLCIOEB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LIFGPLCIOEB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
