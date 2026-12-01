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
namespace MoleMole::Config { class DynamicInt; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define NLNJHIHBMKG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x137E54D0)
#define NLNJHIHBMKG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x137E5440)
#define NLNJHIHBMKG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x137E5220)
#define NLNJHIHBMKG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x137E51C0)
#define NLNJHIHBMKG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x137E55E0)
#define NLNJHIHBMKG_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x137E50C0)
#define NLNJHIHBMKG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x137E5660)
#define NLNJHIHBMKG_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x137E5990)
#define NLNJHIHBMKG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x137E5A60)
#define NLNJHIHBMKG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x137E55D0)
#define NLNJHIHBMKG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x137E5BC0)
#define NLNJHIHBMKG__CTOR_OFFSET UNITYSDK_OFFSET(0x137E5980)

inline static constexpr unsigned int NLNJHIHBMKG_TypeDefinitionIndex = 95332;

class NLNJHIHBMKG : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* DKAPIDHMENN; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNJHIHBMKG__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NLNJHIHBMKG_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NLNJHIHBMKG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NLNJHIHBMKG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNJHIHBMKG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLNJHIHBMKG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NLNJHIHBMKG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NLNJHIHBMKG_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NLNJHIHBMKG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NLNJHIHBMKG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NLNJHIHBMKG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NLNJHIHBMKG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::NLNJHIHBMKG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NLNJHIHBMKG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NLNJHIHBMKG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NLNJHIHBMKG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
