#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/ValueCompareType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HJHDHIOGGAI;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define BBKEFKAOBPM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1CEA62E0)
#define BBKEFKAOBPM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1CEA6210)
#define BBKEFKAOBPM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1CEA5D60)
#define BBKEFKAOBPM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1CEA5D00)
#define BBKEFKAOBPM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1CEA63F0)
#define BBKEFKAOBPM_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1CEA5C00)
#define BBKEFKAOBPM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1CEA6470)
#define BBKEFKAOBPM_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1CEA7340)
#define BBKEFKAOBPM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1CEA7030)
#define BBKEFKAOBPM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1CEA63E0)
#define BBKEFKAOBPM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1CEA7190)
#define BBKEFKAOBPM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEA7020)

inline static constexpr unsigned int BBKEFKAOBPM_TypeDefinitionIndex = 92870;

class BBKEFKAOBPM : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicFloat* JDPCCLOFMLE; // 0x40
	::System::String* FEGOOKKKPIF; // 0x48
	::System::String* MBHBPEIMBAG; // 0x50
	::MoleMole::Config::DynamicFloat* IDCBMLLHPGH; // 0x58
	::MoleMole::Config::BaseProperty CIGKBCJMIBF; // 0x60
	::MoleMole::Config::BaseProperty IGIEFKOMHOK; // 0x64
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x68
	::System::Boolean HMGAINNHFCJ; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBKEFKAOBPM__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BBKEFKAOBPM_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BBKEFKAOBPM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BBKEFKAOBPM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBKEFKAOBPM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBKEFKAOBPM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BBKEFKAOBPM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BBKEFKAOBPM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BBKEFKAOBPM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BBKEFKAOBPM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::BBKEFKAOBPM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BBKEFKAOBPM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BBKEFKAOBPM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + BBKEFKAOBPM_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BBKEFKAOBPM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BBKEFKAOBPM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
