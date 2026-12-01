#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/GMKKLNMCMOP.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class GIODNLJANII;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ICLELNLCJNM_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x1CEF2E80)
#define ICLELNLCJNM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1CEF34A0)
#define ICLELNLCJNM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1CEF33F0)
#define ICLELNLCJNM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1CEF2EF0)
#define ICLELNLCJNM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CEF2E90)
#define ICLELNLCJNM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CEF35B0)
#define ICLELNLCJNM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1CEF3630)
#define ICLELNLCJNM_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x1CEF2D80)
#define ICLELNLCJNM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1CEF4620)
#define ICLELNLCJNM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1CEF35A0)
#define ICLELNLCJNM_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x1CEF4540)
#define ICLELNLCJNM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1CEF4780)
#define ICLELNLCJNM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEF4530)

inline static constexpr unsigned int ICLELNLCJNM_TypeDefinitionIndex = 79394;

class ICLELNLCJNM : public ::MCMCOLAGFFI
{
public:
	::System::Collections::Generic::List_1<::GIODNLJANII*>* PFIBDONMKIO; // 0x50
	::MoleMole::Config::DynamicString* JJDOBIIFJCK; // 0x58
	::MoleMole::Config::DynamicString* KELCDBHEJEF; // 0x60
	::MoleMole::Config::ConfigPosRot* ICDFOIKALKO; // 0x68
	::MoleMole::Config::DynamicString* BJEIKBONDDD; // 0x70
	::MoleMole::Config::AbilityTargetting PFBJIENHMOB; // 0x78
	::GMKKLNMCMOP LICAMMEALCO; // 0x7C
	::System::Boolean OICEOHMDABL; // 0x80
	::System::Boolean BNKIEMMJLOF; // 0x81

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLELNLCJNM__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ICLELNLCJNM_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLELNLCJNM_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ICLELNLCJNM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ICLELNLCJNM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLELNLCJNM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICLELNLCJNM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ICLELNLCJNM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ICLELNLCJNM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ICLELNLCJNM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + ICLELNLCJNM_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::ICLELNLCJNM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ICLELNLCJNM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ICLELNLCJNM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::ICLELNLCJNM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ICLELNLCJNM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ICLELNLCJNM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
