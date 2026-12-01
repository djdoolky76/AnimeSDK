#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DOBBBJNMKBB.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/MoleMole/Config/EVariantElement.h"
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
namespace System { template <typename T> class Action_1; }

#define FGKMCIOIEIC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1986E500)
#define FGKMCIOIEIC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1986E470)
#define FGKMCIOIEIC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1986E0C0)
#define FGKMCIOIEIC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1986E060)
#define FGKMCIOIEIC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1986E610)
#define FGKMCIOIEIC_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1986DF60)
#define FGKMCIOIEIC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1986E690)
#define FGKMCIOIEIC_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1986F000)
#define FGKMCIOIEIC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1986F0D0)
#define FGKMCIOIEIC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1986E600)
#define FGKMCIOIEIC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1986EE50)
#define FGKMCIOIEIC__CTOR_OFFSET UNITYSDK_OFFSET(0x1986EE40)

inline static constexpr unsigned int FGKMCIOIEIC_TypeDefinitionIndex = 69427;

class FGKMCIOIEIC : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicFloat* HHMEENJEGAM; // 0x40
	::MoleMole::Config::DamageElementType NJJCGOGNMPI; // 0x48
	::DOBBBJNMKBB BGMPFEIDKCA; // 0x4C
	::System::Boolean MPAEEMKLOEK; // 0x50
	::System::Byte _padding0[0x3];
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x54
	::MoleMole::Config::EVariantElement KAGFJDAEHFC; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGKMCIOIEIC__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FGKMCIOIEIC_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FGKMCIOIEIC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + FGKMCIOIEIC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + FGKMCIOIEIC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FGKMCIOIEIC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FGKMCIOIEIC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::FGKMCIOIEIC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::FGKMCIOIEIC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FGKMCIOIEIC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FGKMCIOIEIC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FGKMCIOIEIC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + FGKMCIOIEIC_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::FGKMCIOIEIC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::FGKMCIOIEIC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FGKMCIOIEIC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
