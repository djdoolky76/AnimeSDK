#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/MonsterFunctionType.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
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

#define KOMEAKFLNDO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14AF15E0)
#define KOMEAKFLNDO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14AF1590)
#define KOMEAKFLNDO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14AF13A0)
#define KOMEAKFLNDO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14AF1340)
#define KOMEAKFLNDO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14AF16F0)
#define KOMEAKFLNDO_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x14AF1240)
#define KOMEAKFLNDO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14AF1770)
#define KOMEAKFLNDO_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x14AF1A40)
#define KOMEAKFLNDO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14AF1CC0)
#define KOMEAKFLNDO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14AF16E0)
#define KOMEAKFLNDO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14AF1B10)
#define KOMEAKFLNDO__CTOR_OFFSET UNITYSDK_OFFSET(0x14AF1A30)

inline static constexpr unsigned int KOMEAKFLNDO_TypeDefinitionIndex = 60563;

class KOMEAKFLNDO : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x40
	::MoleMole::Config::MonsterFunctionType FIIKPNMHNMB; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMEAKFLNDO__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KOMEAKFLNDO_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KOMEAKFLNDO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KOMEAKFLNDO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMEAKFLNDO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOMEAKFLNDO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KOMEAKFLNDO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + KOMEAKFLNDO_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KOMEAKFLNDO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KOMEAKFLNDO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KOMEAKFLNDO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KOMEAKFLNDO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KOMEAKFLNDO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KOMEAKFLNDO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KOMEAKFLNDO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KOMEAKFLNDO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
