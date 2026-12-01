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

#define MGKFIOKDPKA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D9F7B60)
#define MGKFIOKDPKA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D9F7AF0)
#define MGKFIOKDPKA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D9F7870)
#define MGKFIOKDPKA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D9F7810)
#define MGKFIOKDPKA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D9F7C70)
#define MGKFIOKDPKA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D9F7CF0)
#define MGKFIOKDPKA_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1D9F75A0)
#define MGKFIOKDPKA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D9F8270)
#define MGKFIOKDPKA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D9F7C60)
#define MGKFIOKDPKA_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1D9F8190)
#define MGKFIOKDPKA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D9F83D0)
#define MGKFIOKDPKA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9E8DA0)

inline static constexpr unsigned int MGKFIOKDPKA_TypeDefinitionIndex = 90737;

class MGKFIOKDPKA : public ::MCMCOLAGFFI
{
public:
	::System::String* IOHIOHLIKCK; // 0x50
	::MoleMole::Config::DynamicFloat* GMMMOJMLICC; // 0x58
	::UnityEngine::Vector3 ENHAGBINNFN; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKFIOKDPKA__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MGKFIOKDPKA_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MGKFIOKDPKA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MGKFIOKDPKA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKFIOKDPKA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MGKFIOKDPKA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MGKFIOKDPKA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MGKFIOKDPKA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MGKFIOKDPKA_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MGKFIOKDPKA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MGKFIOKDPKA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MGKFIOKDPKA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MGKFIOKDPKA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::MGKFIOKDPKA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MGKFIOKDPKA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MGKFIOKDPKA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
