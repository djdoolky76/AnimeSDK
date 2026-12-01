#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/HitStrengthType.h"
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

#define DLGGAOALHFI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x170746F0)
#define DLGGAOALHFI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x170746A0)
#define DLGGAOALHFI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x170744F0)
#define DLGGAOALHFI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17074490)
#define DLGGAOALHFI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17074800)
#define DLGGAOALHFI_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x17074390)
#define DLGGAOALHFI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17074880)
#define DLGGAOALHFI_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x17074C40)
#define DLGGAOALHFI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17074AE0)
#define DLGGAOALHFI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x170747F0)
#define DLGGAOALHFI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17074D10)
#define DLGGAOALHFI__CTOR_OFFSET UNITYSDK_OFFSET(0x17074AD0)

inline static constexpr unsigned int DLGGAOALHFI_TypeDefinitionIndex = 56558;

class DLGGAOALHFI : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::HitStrengthType IBCKENHMMCA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGGAOALHFI__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DLGGAOALHFI_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DLGGAOALHFI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DLGGAOALHFI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGGAOALHFI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLGGAOALHFI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DLGGAOALHFI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DLGGAOALHFI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DLGGAOALHFI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DLGGAOALHFI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DLGGAOALHFI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DLGGAOALHFI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DLGGAOALHFI_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::DLGGAOALHFI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DLGGAOALHFI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DLGGAOALHFI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
