#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/LevelEndType.h"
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

#define PGNHLILAAGA_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D0B2B50)
#define PGNHLILAAGA_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D0B2B00)
#define PGNHLILAAGA_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D0B2950)
#define PGNHLILAAGA_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D0B28F0)
#define PGNHLILAAGA_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D0B2C60)
#define PGNHLILAAGA_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1D0B2800)
#define PGNHLILAAGA_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D0B2CE0)
#define PGNHLILAAGA_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1D0B2FF0)
#define PGNHLILAAGA_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D0B2E90)
#define PGNHLILAAGA_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D0B2C50)
#define PGNHLILAAGA_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D0B30C0)
#define PGNHLILAAGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D0B2E80)

inline static constexpr unsigned int PGNHLILAAGA_TypeDefinitionIndex = 80605;

class PGNHLILAAGA : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::LevelEndType CINBPOJBBCE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNHLILAAGA__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PGNHLILAAGA_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PGNHLILAAGA_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PGNHLILAAGA_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNHLILAAGA_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PGNHLILAAGA_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PGNHLILAAGA_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PGNHLILAAGA_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PGNHLILAAGA_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PGNHLILAAGA* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PGNHLILAAGA*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PGNHLILAAGA_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + PGNHLILAAGA_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::PGNHLILAAGA* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PGNHLILAAGA*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PGNHLILAAGA_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
