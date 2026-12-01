#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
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

#define LOFAKMKGINC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D338390)
#define LOFAKMKGINC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D338340)
#define LOFAKMKGINC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D338190)
#define LOFAKMKGINC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D338130)
#define LOFAKMKGINC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D3384A0)
#define LOFAKMKGINC_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x1D338040)
#define LOFAKMKGINC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D338520)
#define LOFAKMKGINC_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x1D3389E0)
#define LOFAKMKGINC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D3386D0)
#define LOFAKMKGINC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D338490)
#define LOFAKMKGINC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D338830)
#define LOFAKMKGINC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D3386C0)

inline static constexpr unsigned int LOFAKMKGINC_TypeDefinitionIndex = 91491;

class LOFAKMKGINC : public ::HOIFMLPFFMC
{
public:
	::MoleMole::Config::DamageElementType FEGMJFHIOEN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOFAKMKGINC__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LOFAKMKGINC_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LOFAKMKGINC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LOFAKMKGINC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + LOFAKMKGINC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LOFAKMKGINC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LOFAKMKGINC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LOFAKMKGINC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LOFAKMKGINC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LOFAKMKGINC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	static ::LOFAKMKGINC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LOFAKMKGINC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LOFAKMKGINC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LOFAKMKGINC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + LOFAKMKGINC_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LOFAKMKGINC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
