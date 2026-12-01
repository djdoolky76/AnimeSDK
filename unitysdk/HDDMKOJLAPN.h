#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/JJJACOJLJDM.h"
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

#define HDDMKOJLAPN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1461CF30)
#define HDDMKOJLAPN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1461CEA0)
#define HDDMKOJLAPN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1461CC80)
#define HDDMKOJLAPN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1461CC20)
#define HDDMKOJLAPN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1461D040)
#define HDDMKOJLAPN_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1461CAD0)
#define HDDMKOJLAPN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1461D0C0)
#define HDDMKOJLAPN_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1461D3F0)
#define HDDMKOJLAPN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1461D4C0)
#define HDDMKOJLAPN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1461D030)
#define HDDMKOJLAPN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1461D620)
#define HDDMKOJLAPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1461D3E0)

inline static constexpr unsigned int HDDMKOJLAPN_TypeDefinitionIndex = 69833;

class HDDMKOJLAPN : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* BDBHFFPDDND; // 0x40
	::JJJACOJLJDM EINMNPOBAMO; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDMKOJLAPN__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HDDMKOJLAPN_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HDDMKOJLAPN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HDDMKOJLAPN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDMKOJLAPN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDDMKOJLAPN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HDDMKOJLAPN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HDDMKOJLAPN_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HDDMKOJLAPN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HDDMKOJLAPN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HDDMKOJLAPN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HDDMKOJLAPN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HDDMKOJLAPN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::HDDMKOJLAPN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HDDMKOJLAPN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HDDMKOJLAPN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
