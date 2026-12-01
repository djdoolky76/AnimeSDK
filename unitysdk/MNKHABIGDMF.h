#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/ANIM_CTRLER_PARAMS_TYPE.h"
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
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MNKHABIGDMF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1232A370)
#define MNKHABIGDMF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1232A2A0)
#define MNKHABIGDMF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12329E40)
#define MNKHABIGDMF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12329DE0)
#define MNKHABIGDMF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1232A480)
#define MNKHABIGDMF_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x12329CE0)
#define MNKHABIGDMF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1232A500)
#define MNKHABIGDMF_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1232AFA0)
#define MNKHABIGDMF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1232AE40)
#define MNKHABIGDMF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1232A470)
#define MNKHABIGDMF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1232B070)
#define MNKHABIGDMF__CTOR_OFFSET UNITYSDK_OFFSET(0x1232AE30)

inline static constexpr unsigned int MNKHABIGDMF_TypeDefinitionIndex = 61476;

class MNKHABIGDMF : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicInt* ABMMIJAIBGL; // 0x40
	::MoleMole::Config::DynamicFloat* GKGABEIFCHK; // 0x48
	::BCBFFNCKACP* AJANCGHHGPE; // 0x50
	::System::String* OFGLFNDMMEG; // 0x58
	::System::Int32 DCMOICDBAAF; // 0x60
	::MoleMole::Config::ANIM_CTRLER_PARAMS_TYPE HGCIOALHPEB; // 0x64
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKHABIGDMF__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MNKHABIGDMF_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MNKHABIGDMF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MNKHABIGDMF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKHABIGDMF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKHABIGDMF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MNKHABIGDMF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::MNKHABIGDMF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MNKHABIGDMF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MNKHABIGDMF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MNKHABIGDMF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + MNKHABIGDMF_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::MNKHABIGDMF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MNKHABIGDMF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MNKHABIGDMF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MNKHABIGDMF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
