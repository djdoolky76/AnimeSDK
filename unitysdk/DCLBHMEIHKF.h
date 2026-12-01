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
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define DCLBHMEIHKF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18F972C0)
#define DCLBHMEIHKF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18F97230)
#define DCLBHMEIHKF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18F97050)
#define DCLBHMEIHKF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18F96FF0)
#define DCLBHMEIHKF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18F973D0)
#define DCLBHMEIHKF_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x18F96EF0)
#define DCLBHMEIHKF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18F97450)
#define DCLBHMEIHKF_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x18F97650)
#define DCLBHMEIHKF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18F978D0)
#define DCLBHMEIHKF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18F973C0)
#define DCLBHMEIHKF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18F97720)
#define DCLBHMEIHKF__CTOR_OFFSET UNITYSDK_OFFSET(0x18F97640)

inline static constexpr unsigned int DCLBHMEIHKF_TypeDefinitionIndex = 52284;

class DCLBHMEIHKF : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicString* CGFFBDFOPMB; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLBHMEIHKF__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DCLBHMEIHKF_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCLBHMEIHKF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DCLBHMEIHKF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLBHMEIHKF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCLBHMEIHKF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DCLBHMEIHKF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DCLBHMEIHKF_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCLBHMEIHKF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DCLBHMEIHKF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DCLBHMEIHKF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCLBHMEIHKF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DCLBHMEIHKF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::DCLBHMEIHKF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DCLBHMEIHKF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DCLBHMEIHKF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
