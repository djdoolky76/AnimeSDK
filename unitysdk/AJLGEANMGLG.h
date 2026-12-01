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
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define AJLGEANMGLG_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14C42C00)
#define AJLGEANMGLG_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14C42B70)
#define AJLGEANMGLG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14C42880)
#define AJLGEANMGLG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14C42820)
#define AJLGEANMGLG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14C42D10)
#define AJLGEANMGLG_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x14C42720)
#define AJLGEANMGLG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14C42D90)
#define AJLGEANMGLG_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x14C43370)
#define AJLGEANMGLG_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14C43210)
#define AJLGEANMGLG_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14C42D00)
#define AJLGEANMGLG_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14C43440)
#define AJLGEANMGLG__CTOR_OFFSET UNITYSDK_OFFSET(0x14C43200)

inline static constexpr unsigned int AJLGEANMGLG_TypeDefinitionIndex = 89071;

class AJLGEANMGLG : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DynamicFloat* GIGECKIOFPO; // 0x40
	::System::Boolean JJEHNIDPJDL; // 0x48
	::System::Byte _padding0[0x3];
	::MoleMole::Config::ValueCompareType HFEJKJMHHHM; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AJLGEANMGLG__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AJLGEANMGLG_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AJLGEANMGLG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + AJLGEANMGLG_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + AJLGEANMGLG_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AJLGEANMGLG_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AJLGEANMGLG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::AJLGEANMGLG* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::AJLGEANMGLG*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AJLGEANMGLG_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + AJLGEANMGLG_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AJLGEANMGLG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::AJLGEANMGLG* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::AJLGEANMGLG*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AJLGEANMGLG_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AJLGEANMGLG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
