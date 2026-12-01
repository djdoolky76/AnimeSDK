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

#define EFMNMLPIKPC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1467C500)
#define EFMNMLPIKPC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1467C470)
#define EFMNMLPIKPC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1467C250)
#define EFMNMLPIKPC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1467C1F0)
#define EFMNMLPIKPC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1467C610)
#define EFMNMLPIKPC_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1467C0F0)
#define EFMNMLPIKPC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1467C690)
#define EFMNMLPIKPC_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1467CB20)
#define EFMNMLPIKPC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1467C9C0)
#define EFMNMLPIKPC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1467C600)
#define EFMNMLPIKPC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1467CBF0)
#define EFMNMLPIKPC__CTOR_OFFSET UNITYSDK_OFFSET(0x1467C9B0)

inline static constexpr unsigned int EFMNMLPIKPC_TypeDefinitionIndex = 96549;

class EFMNMLPIKPC : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* IJKOOHFHCHD; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFMNMLPIKPC__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EFMNMLPIKPC_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EFMNMLPIKPC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EFMNMLPIKPC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + EFMNMLPIKPC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EFMNMLPIKPC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EFMNMLPIKPC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EFMNMLPIKPC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EFMNMLPIKPC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EFMNMLPIKPC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EFMNMLPIKPC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EFMNMLPIKPC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + EFMNMLPIKPC_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::EFMNMLPIKPC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EFMNMLPIKPC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EFMNMLPIKPC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
