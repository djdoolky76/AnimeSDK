#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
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
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

#define DJGBJKJBPAK_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x196492E0)
#define DJGBJKJBPAK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19649790)
#define DJGBJKJBPAK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19649710)
#define DJGBJKJBPAK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19649350)
#define DJGBJKJBPAK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x196492F0)
#define DJGBJKJBPAK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x196498A0)
#define DJGBJKJBPAK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19649920)
#define DJGBJKJBPAK_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x196491F0)
#define DJGBJKJBPAK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1964A360)
#define DJGBJKJBPAK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19649890)
#define DJGBJKJBPAK_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1964A280)
#define DJGBJKJBPAK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1964A0D0)
#define DJGBJKJBPAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1964A0C0)

inline static constexpr unsigned int DJGBJKJBPAK_TypeDefinitionIndex = 62568;

class DJGBJKJBPAK : public ::MCMCOLAGFFI
{
public:
	::UnityEngine::AnimationCurve* CLPJMBDGGPJ; // 0x50
	::MoleMole::Config::DynamicFloat* GHONNAPAPJM; // 0x58
	::System::String* FOPOGFIGFPF; // 0x60
	::MoleMole::Config::DynamicInt* CAAKMALPDFA; // 0x68
	::System::Boolean OOFBHMJKOCO; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGBJKJBPAK__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DJGBJKJBPAK_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGBJKJBPAK_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DJGBJKJBPAK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DJGBJKJBPAK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGBJKJBPAK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJGBJKJBPAK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DJGBJKJBPAK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DJGBJKJBPAK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DJGBJKJBPAK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DJGBJKJBPAK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DJGBJKJBPAK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DJGBJKJBPAK_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DJGBJKJBPAK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DJGBJKJBPAK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DJGBJKJBPAK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DJGBJKJBPAK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
