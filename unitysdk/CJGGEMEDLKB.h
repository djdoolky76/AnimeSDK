#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECKKAMFCIHA.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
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

#define CJGGEMEDLKB_ANPIBGMDBNP_OFFSET UNITYSDK_OFFSET(0x17BE06C0)
#define CJGGEMEDLKB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17BE0B60)
#define CJGGEMEDLKB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17BE0AD0)
#define CJGGEMEDLKB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17BE0730)
#define CJGGEMEDLKB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17BE06D0)
#define CJGGEMEDLKB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17BE0C70)
#define CJGGEMEDLKB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17BE0CF0)
#define CJGGEMEDLKB_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x17BE05B0)
#define CJGGEMEDLKB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17BE18A0)
#define CJGGEMEDLKB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17BE0C60)
#define CJGGEMEDLKB_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x17BE17C0)
#define CJGGEMEDLKB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17BE1610)
#define CJGGEMEDLKB__CTOR_OFFSET UNITYSDK_OFFSET(0x17BE1600)

inline static constexpr unsigned int CJGGEMEDLKB_TypeDefinitionIndex = 49374;

class CJGGEMEDLKB : public ::MCMCOLAGFFI
{
public:
	::System::String* GFKNPJPGEJG; // 0x50
	::MoleMole::Config::DynamicInt* NBEJEGBOCII; // 0x58
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x60
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x68
	::MoleMole::Config::PropertyModifyFunction DNLFGAKJKIC; // 0x70
	::MoleMole::Config::BaseProperty BKBLGBKJJJL; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGGEMEDLKB__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CJGGEMEDLKB_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::ECKKAMFCIHA ANPIBGMDBNP()
	{
		return ((::ECKKAMFCIHA(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGGEMEDLKB_ANPIBGMDBNP_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CJGGEMEDLKB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CJGGEMEDLKB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGGEMEDLKB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJGGEMEDLKB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CJGGEMEDLKB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CJGGEMEDLKB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::CJGGEMEDLKB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CJGGEMEDLKB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CJGGEMEDLKB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CJGGEMEDLKB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CJGGEMEDLKB_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::CJGGEMEDLKB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CJGGEMEDLKB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CJGGEMEDLKB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
