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
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OGHJKELCKAG_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x19572AB0)
#define OGHJKELCKAG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19573080)
#define OGHJKELCKAG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19573000)
#define OGHJKELCKAG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19572B20)
#define OGHJKELCKAG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19572AC0)
#define OGHJKELCKAG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19573190)
#define OGHJKELCKAG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19573210)
#define OGHJKELCKAG_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x195729C0)
#define OGHJKELCKAG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19573A40)
#define OGHJKELCKAG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19573180)
#define OGHJKELCKAG_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x19573BA0)
#define OGHJKELCKAG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19573C80)
#define OGHJKELCKAG__CTOR_OFFSET UNITYSDK_OFFSET(0x195739D0)

inline static constexpr unsigned int OGHJKELCKAG_TypeDefinitionIndex = 68859;

class OGHJKELCKAG : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::System::String*>* JOOJBKNKNKN; // 0x50
	::MoleMole::Config::DynamicFloat* IPBEPAIEHEO; // 0x58
	::MoleMole::Config::DynamicString* JBEJKALLOPI; // 0x60
	::System::Boolean BDFBJBMMHCO; // 0x68
	::System::Boolean CCHGBFECNOP; // 0x69

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHJKELCKAG__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OGHJKELCKAG_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHJKELCKAG_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OGHJKELCKAG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OGHJKELCKAG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHJKELCKAG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OGHJKELCKAG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OGHJKELCKAG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OGHJKELCKAG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OGHJKELCKAG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OGHJKELCKAG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OGHJKELCKAG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OGHJKELCKAG_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OGHJKELCKAG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OGHJKELCKAG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OGHJKELCKAG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OGHJKELCKAG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
