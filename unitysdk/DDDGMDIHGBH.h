#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class ALEKNKCABNB;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class RenderMaterial; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define DDDGMDIHGBH_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x191F2740)
#define DDDGMDIHGBH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x191F2E40)
#define DDDGMDIHGBH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x191F2DB0)
#define DDDGMDIHGBH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x191F27B0)
#define DDDGMDIHGBH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x191F2750)
#define DDDGMDIHGBH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x191F2F50)
#define DDDGMDIHGBH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x191F2FD0)
#define DDDGMDIHGBH_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x191F2640)
#define DDDGMDIHGBH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x191F3D40)
#define DDDGMDIHGBH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x191F2F40)
#define DDDGMDIHGBH_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x191F3EA0)
#define DDDGMDIHGBH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x191F3B90)
#define DDDGMDIHGBH__CTOR_OFFSET UNITYSDK_OFFSET(0x191F3B70)

inline static constexpr unsigned int DDDGMDIHGBH_TypeDefinitionIndex = 56256;

class DDDGMDIHGBH : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* ADHLNHBNDLD; // 0x50
	::System::String* GJAIDBBKNBF; // 0x58
	::System::String* BGMJBPILAPC; // 0x60
	::ALEKNKCABNB* LMIOHNMFJOB; // 0x68
	::System::Boolean IKPLOCPGLGB; // 0x70
	::System::Boolean OPPMDLJJFHP; // 0x71
	::System::Byte _padding0[0x2];
	::System::Int32 EIHLHAHOKEK; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDGMDIHGBH__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DDDGMDIHGBH_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDGMDIHGBH_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DDDGMDIHGBH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DDDGMDIHGBH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDGMDIHGBH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DDDGMDIHGBH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DDDGMDIHGBH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DDDGMDIHGBH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DDDGMDIHGBH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DDDGMDIHGBH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DDDGMDIHGBH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DDDGMDIHGBH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DDDGMDIHGBH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DDDGMDIHGBH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DDDGMDIHGBH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DDDGMDIHGBH_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
