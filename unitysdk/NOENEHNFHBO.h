#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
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

#define NOENEHNFHBO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x117DC6D0)
#define NOENEHNFHBO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x117DC610)
#define NOENEHNFHBO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x117DC250)
#define NOENEHNFHBO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x117DC1F0)
#define NOENEHNFHBO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x117DC7E0)
#define NOENEHNFHBO_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x117DC0F0)
#define NOENEHNFHBO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x117DC860)
#define NOENEHNFHBO_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x117DD010)
#define NOENEHNFHBO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x117DD0E0)
#define NOENEHNFHBO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x117DC7D0)
#define NOENEHNFHBO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x117DD240)
#define NOENEHNFHBO__CTOR_OFFSET UNITYSDK_OFFSET(0x117DD000)

inline static constexpr unsigned int NOENEHNFHBO_TypeDefinitionIndex = 83156;

class NOENEHNFHBO : public ::HOIFMLPFFMC
{
public:
	::System::String* AHAFEJEFGGI; // 0x40
	::MoleMole::Config::DynamicFloat* EPCFELLGCBO; // 0x48
	::MoleMole::Config::DynamicFloat* ENHAGBINNFN; // 0x50
	::System::Boolean LOCMAEKCADA; // 0x58
	::System::Byte _padding0[0x3];
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOENEHNFHBO__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NOENEHNFHBO_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NOENEHNFHBO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NOENEHNFHBO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOENEHNFHBO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOENEHNFHBO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NOENEHNFHBO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NOENEHNFHBO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NOENEHNFHBO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NOENEHNFHBO_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::NOENEHNFHBO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NOENEHNFHBO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NOENEHNFHBO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::NOENEHNFHBO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NOENEHNFHBO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NOENEHNFHBO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
