#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/MonsterFunctionType.h"
#include "unitysdk/MoleMole/Config/MonsterStrengthType.h"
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
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NJEJELKLJIM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x170240B0)
#define NJEJELKLJIM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17023FE0)
#define NJEJELKLJIM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17023A60)
#define NJEJELKLJIM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17023A00)
#define NJEJELKLJIM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x170241C0)
#define NJEJELKLJIM_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x17023900)
#define NJEJELKLJIM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17024240)
#define NJEJELKLJIM_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x17024D50)
#define NJEJELKLJIM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17024A40)
#define NJEJELKLJIM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x170241B0)
#define NJEJELKLJIM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17024BA0)
#define NJEJELKLJIM__CTOR_OFFSET UNITYSDK_OFFSET(0x17024A30)

inline static constexpr unsigned int NJEJELKLJIM_TypeDefinitionIndex = 50856;

class NJEJELKLJIM : public ::HOIFMLPFFMC
{
public:
	::System::Collections::Generic::List_1<::System::Int32>* DFCFHNEGIAE; // 0x40
	::System::Collections::Generic::List_1<::MoleMole::Config::MonsterStrengthType>* EPJALIDJMJH; // 0x48
	::System::Collections::Generic::List_1<::MoleMole::Config::MonsterFunctionType>* ENBKCJLKJHI; // 0x50
	::MoleMole::Config::DynamicInt* HHMEENJEGAM; // 0x58
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEJELKLJIM__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NJEJELKLJIM_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJEJELKLJIM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + NJEJELKLJIM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEJELKLJIM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJEJELKLJIM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NJEJELKLJIM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NJEJELKLJIM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::NJEJELKLJIM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::NJEJELKLJIM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NJEJELKLJIM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJEJELKLJIM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::NJEJELKLJIM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::NJEJELKLJIM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NJEJELKLJIM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + NJEJELKLJIM_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
