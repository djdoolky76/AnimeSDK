#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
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

#define CMBLCFKHDDN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x191C8DC0)
#define CMBLCFKHDDN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x191C8D20)
#define CMBLCFKHDDN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x191C8AD0)
#define CMBLCFKHDDN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x191C8A70)
#define CMBLCFKHDDN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x191C8ED0)
#define CMBLCFKHDDN_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x191C8970)
#define CMBLCFKHDDN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x191C8F50)
#define CMBLCFKHDDN_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x191C95F0)
#define CMBLCFKHDDN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x191C92E0)
#define CMBLCFKHDDN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x191C8EC0)
#define CMBLCFKHDDN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x191C9440)
#define CMBLCFKHDDN__CTOR_OFFSET UNITYSDK_OFFSET(0x191C92D0)

inline static constexpr unsigned int CMBLCFKHDDN_TypeDefinitionIndex = 75385;

class CMBLCFKHDDN : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* MELMMAPJPKG; // 0x40
	::MoleMole::Config::DynamicInt* EIOJEPAAOHL; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMBLCFKHDDN__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CMBLCFKHDDN_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CMBLCFKHDDN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + CMBLCFKHDDN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + CMBLCFKHDDN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CMBLCFKHDDN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CMBLCFKHDDN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::CMBLCFKHDDN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::CMBLCFKHDDN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CMBLCFKHDDN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::CMBLCFKHDDN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::CMBLCFKHDDN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CMBLCFKHDDN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CMBLCFKHDDN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CMBLCFKHDDN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + CMBLCFKHDDN_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
