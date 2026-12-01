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

#define AHPPPKDKFPH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18D88410)
#define AHPPPKDKFPH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18D88380)
#define AHPPPKDKFPH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18D88160)
#define AHPPPKDKFPH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18D88100)
#define AHPPPKDKFPH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18D88520)
#define AHPPPKDKFPH_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x18D88010)
#define AHPPPKDKFPH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18D885A0)
#define AHPPPKDKFPH_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x18D88BE0)
#define AHPPPKDKFPH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18D888D0)
#define AHPPPKDKFPH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18D88510)
#define AHPPPKDKFPH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18D88A30)
#define AHPPPKDKFPH__CTOR_OFFSET UNITYSDK_OFFSET(0x18D888C0)

inline static constexpr unsigned int AHPPPKDKFPH_TypeDefinitionIndex = 69305;

class AHPPPKDKFPH : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* AJJDCJKGDFL; // 0x40
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPPPKDKFPH__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AHPPPKDKFPH_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AHPPPKDKFPH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AHPPPKDKFPH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPPPKDKFPH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPPPKDKFPH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AHPPPKDKFPH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AHPPPKDKFPH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AHPPPKDKFPH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AHPPPKDKFPH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AHPPPKDKFPH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::AHPPPKDKFPH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AHPPPKDKFPH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AHPPPKDKFPH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AHPPPKDKFPH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AHPPPKDKFPH_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
