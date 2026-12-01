#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AJFDIPMALBG.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BCBFFNCKACP;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define IMLAECNKGCM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14BEAF30)
#define IMLAECNKGCM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14BEAE40)
#define IMLAECNKGCM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14BEA960)
#define IMLAECNKGCM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14BEA900)
#define IMLAECNKGCM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14BEB040)
#define IMLAECNKGCM_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x14BEA800)
#define IMLAECNKGCM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14BEB0C0)
#define IMLAECNKGCM_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x14BEBEC0)
#define IMLAECNKGCM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14BEBF90)
#define IMLAECNKGCM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14BEB030)
#define IMLAECNKGCM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14BEBD10)
#define IMLAECNKGCM__CTOR_OFFSET UNITYSDK_OFFSET(0x14BEBD00)

inline static constexpr unsigned int IMLAECNKGCM_TypeDefinitionIndex = 58629;

class IMLAECNKGCM : public ::HOIFMLPFFMC
{
public:
	::BCBFFNCKACP* AJANCGHHGPE; // 0x40
	::MoleMole::Config::DynamicInt* ABMMIJAIBGL; // 0x48
	::MoleMole::Config::DynamicString* IEIPIOINMAL; // 0x50
	::MoleMole::Config::DynamicFloat* GKGABEIFCHK; // 0x58
	::System::String* FFOKBNJLAMM; // 0x60
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x68
	::AJFDIPMALBG MNBGDHJBDCF; // 0x6C
	::System::Boolean EJNEBIEIAPM; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMLAECNKGCM__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IMLAECNKGCM_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IMLAECNKGCM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IMLAECNKGCM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + IMLAECNKGCM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IMLAECNKGCM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IMLAECNKGCM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::IMLAECNKGCM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IMLAECNKGCM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IMLAECNKGCM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + IMLAECNKGCM_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IMLAECNKGCM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IMLAECNKGCM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::IMLAECNKGCM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IMLAECNKGCM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IMLAECNKGCM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
