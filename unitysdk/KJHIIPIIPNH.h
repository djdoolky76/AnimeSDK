#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/RelayAttackType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define KJHIIPIIPNH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1593C560)
#define KJHIIPIIPNH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1593C510)
#define KJHIIPIIPNH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1593C360)
#define KJHIIPIIPNH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1593C300)
#define KJHIIPIIPNH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1593C670)
#define KJHIIPIIPNH_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1593C200)
#define KJHIIPIIPNH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1593C6F0)
#define KJHIIPIIPNH_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1593CBB0)
#define KJHIIPIIPNH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1593CA50)
#define KJHIIPIIPNH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1593C660)
#define KJHIIPIIPNH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1593C8A0)
#define KJHIIPIIPNH__CTOR_OFFSET UNITYSDK_OFFSET(0x1593C890)

inline static constexpr unsigned int KJHIIPIIPNH_TypeDefinitionIndex = 56100;

class KJHIIPIIPNH : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::RelayAttackType CKPGJOAEHPI; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHIIPIIPNH__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KJHIIPIIPNH_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KJHIIPIIPNH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KJHIIPIIPNH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHIIPIIPNH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KJHIIPIIPNH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KJHIIPIIPNH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KJHIIPIIPNH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KJHIIPIIPNH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KJHIIPIIPNH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KJHIIPIIPNH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KJHIIPIIPNH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KJHIIPIIPNH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KJHIIPIIPNH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KJHIIPIIPNH_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KJHIIPIIPNH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
