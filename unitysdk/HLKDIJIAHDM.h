#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/JDBCEBNDPDL.h"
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

#define HLKDIJIAHDM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19CE25D0)
#define HLKDIJIAHDM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19CE2580)
#define HLKDIJIAHDM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19CE2280)
#define HLKDIJIAHDM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19CE2220)
#define HLKDIJIAHDM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19CE26E0)
#define HLKDIJIAHDM_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x19CE20A0)
#define HLKDIJIAHDM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19CE2760)
#define HLKDIJIAHDM_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x19CE2E20)
#define HLKDIJIAHDM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19CE2CC0)
#define HLKDIJIAHDM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19CE26D0)
#define HLKDIJIAHDM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19CE2EF0)
#define HLKDIJIAHDM__CTOR_OFFSET UNITYSDK_OFFSET(0x19CE2CB0)

inline static constexpr unsigned int HLKDIJIAHDM_TypeDefinitionIndex = 51039;

class HLKDIJIAHDM : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x40
	::System::Boolean MEIGJJEAKKN; // 0x44
	::System::Byte _padding0[0x3];
	::System::Single LEMAHEODJHD; // 0x48
	::JDBCEBNDPDL DFLNIIGPILA; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKDIJIAHDM__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HLKDIJIAHDM_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HLKDIJIAHDM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HLKDIJIAHDM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKDIJIAHDM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HLKDIJIAHDM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HLKDIJIAHDM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HLKDIJIAHDM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HLKDIJIAHDM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HLKDIJIAHDM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HLKDIJIAHDM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HLKDIJIAHDM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + HLKDIJIAHDM_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::HLKDIJIAHDM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HLKDIJIAHDM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HLKDIJIAHDM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
