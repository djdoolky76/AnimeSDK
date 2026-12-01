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

#define OJMMNGJHIIJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18A949D0)
#define OJMMNGJHIIJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18A94940)
#define OJMMNGJHIIJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18A94760)
#define OJMMNGJHIIJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18A94700)
#define OJMMNGJHIIJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18A94AE0)
#define OJMMNGJHIIJ_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x18A94610)
#define OJMMNGJHIIJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18A94B60)
#define OJMMNGJHIIJ_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x18A95070)
#define OJMMNGJHIIJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x18A94D60)
#define OJMMNGJHIIJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18A94AD0)
#define OJMMNGJHIIJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x18A94EC0)
#define OJMMNGJHIIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x18A94D50)

inline static constexpr unsigned int OJMMNGJHIIJ_TypeDefinitionIndex = 63385;

class OJMMNGJHIIJ : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicString* FEHMLPCIDGA; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJMMNGJHIIJ__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OJMMNGJHIIJ_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OJMMNGJHIIJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OJMMNGJHIIJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + OJMMNGJHIIJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OJMMNGJHIIJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OJMMNGJHIIJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OJMMNGJHIIJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OJMMNGJHIIJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OJMMNGJHIIJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OJMMNGJHIIJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OJMMNGJHIIJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OJMMNGJHIIJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OJMMNGJHIIJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OJMMNGJHIIJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OJMMNGJHIIJ_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}
};
