#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LJODJLKMMMN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1690BE20)
#define LJODJLKMMMN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1690BDB0)
#define LJODJLKMMMN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1690BB30)
#define LJODJLKMMMN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1690BAD0)
#define LJODJLKMMMN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1690BF30)
#define LJODJLKMMMN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1690BFB0)
#define LJODJLKMMMN_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1690B870)
#define LJODJLKMMMN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1690C460)
#define LJODJLKMMMN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1690BF20)
#define LJODJLKMMMN_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1690C5C0)
#define LJODJLKMMMN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1690C6A0)
#define LJODJLKMMMN__CTOR_OFFSET UNITYSDK_OFFSET(0x1690C450)

inline static constexpr unsigned int LJODJLKMMMN_TypeDefinitionIndex = 53237;

class LJODJLKMMMN : public ::MCMCOLAGFFI
{
public:
	::System::String* IOHIOHLIKCK; // 0x50
	::MoleMole::Config::DynamicFloat* GMMMOJMLICC; // 0x58
	::UnityEngine::Vector3 ENHAGBINNFN; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJODJLKMMMN__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LJODJLKMMMN_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LJODJLKMMMN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LJODJLKMMMN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + LJODJLKMMMN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LJODJLKMMMN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LJODJLKMMMN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LJODJLKMMMN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LJODJLKMMMN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LJODJLKMMMN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LJODJLKMMMN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LJODJLKMMMN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LJODJLKMMMN_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::LJODJLKMMMN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LJODJLKMMMN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LJODJLKMMMN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
