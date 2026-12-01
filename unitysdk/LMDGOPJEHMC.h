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
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define LMDGOPJEHMC_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x13605C50)
#define LMDGOPJEHMC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x136061D0)
#define LMDGOPJEHMC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13606170)
#define LMDGOPJEHMC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13605CC0)
#define LMDGOPJEHMC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13605C60)
#define LMDGOPJEHMC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x136062E0)
#define LMDGOPJEHMC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13606360)
#define LMDGOPJEHMC_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x13605B60)
#define LMDGOPJEHMC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13606AE0)
#define LMDGOPJEHMC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x136062D0)
#define LMDGOPJEHMC_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x13606DF0)
#define LMDGOPJEHMC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13606C40)
#define LMDGOPJEHMC__CTOR_OFFSET UNITYSDK_OFFSET(0x13606AC0)

inline static constexpr unsigned int LMDGOPJEHMC_TypeDefinitionIndex = 64532;

class LMDGOPJEHMC : public ::MCMCOLAGFFI
{
public:
	::UnityEngine::AnimationCurve* CLPJMBDGGPJ; // 0x50
	::System::Collections::Generic::List_1<::System::String*>* NJPMIAFNBFA; // 0x58
	::System::Boolean KFOOOCPBHEK; // 0x60
	::System::Boolean BFLOBGEMPPC; // 0x61
	::System::Byte _padding0[0x2];
	::System::Single GHONNAPAPJM; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDGOPJEHMC__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LMDGOPJEHMC_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDGOPJEHMC_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LMDGOPJEHMC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LMDGOPJEHMC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDGOPJEHMC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LMDGOPJEHMC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LMDGOPJEHMC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LMDGOPJEHMC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LMDGOPJEHMC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LMDGOPJEHMC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LMDGOPJEHMC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::LMDGOPJEHMC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LMDGOPJEHMC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LMDGOPJEHMC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LMDGOPJEHMC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LMDGOPJEHMC_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}
};
