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

#define NJPPINILJPH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1201CF20)
#define NJPPINILJPH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1201CE90)
#define NJPPINILJPH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1201CCB0)
#define NJPPINILJPH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1201CC50)
#define NJPPINILJPH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1201D030)
#define NJPPINILJPH_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1201CB50)
#define NJPPINILJPH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1201D0B0)
#define NJPPINILJPH_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1201D460)
#define NJPPINILJPH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1201D530)
#define NJPPINILJPH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1201D020)
#define NJPPINILJPH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1201D2B0)
#define NJPPINILJPH__CTOR_OFFSET UNITYSDK_OFFSET(0x1201D2A0)

inline static constexpr unsigned int NJPPINILJPH_TypeDefinitionIndex = 75695;

class NJPPINILJPH : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* EIOJEPAAOHL; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPPINILJPH__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NJPPINILJPH_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJPPINILJPH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NJPPINILJPH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPPINILJPH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJPPINILJPH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NJPPINILJPH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NJPPINILJPH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NJPPINILJPH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJPPINILJPH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NJPPINILJPH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NJPPINILJPH_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJPPINILJPH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NJPPINILJPH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NJPPINILJPH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NJPPINILJPH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
