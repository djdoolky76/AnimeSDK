#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MHLLEOLIOCO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x131FB730)
#define MHLLEOLIOCO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x131FB660)
#define MHLLEOLIOCO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x131FB100)
#define MHLLEOLIOCO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x131FB0A0)
#define MHLLEOLIOCO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x131FB840)
#define MHLLEOLIOCO_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x131FAFB0)
#define MHLLEOLIOCO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x131FB8C0)
#define MHLLEOLIOCO_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x131FC520)
#define MHLLEOLIOCO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x131FC3C0)
#define MHLLEOLIOCO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x131FB830)
#define MHLLEOLIOCO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x131FC5F0)
#define MHLLEOLIOCO__CTOR_OFFSET UNITYSDK_OFFSET(0x131FC3B0)

inline static constexpr unsigned int MHLLEOLIOCO_TypeDefinitionIndex = 76479;

class MHLLEOLIOCO : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::ConfigPosRot* KBLCMACKCPN; // 0x40
	::System::String* HMBCDPJDDMN; // 0x48
	::MoleMole::Config::ConfigPosRot* NBDDENJIMBN; // 0x50
	::MoleMole::Config::DynamicFloat* NMLDIKJOEPH; // 0x58
	::MoleMole::Config::AbilityTargetting FKALMMADFEH; // 0x60
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLLEOLIOCO__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MHLLEOLIOCO_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MHLLEOLIOCO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MHLLEOLIOCO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLLEOLIOCO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLLEOLIOCO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MHLLEOLIOCO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MHLLEOLIOCO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MHLLEOLIOCO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MHLLEOLIOCO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MHLLEOLIOCO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MHLLEOLIOCO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MHLLEOLIOCO_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::MHLLEOLIOCO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MHLLEOLIOCO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MHLLEOLIOCO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
