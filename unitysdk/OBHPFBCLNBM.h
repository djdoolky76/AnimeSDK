#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCMCOLAGFFI.h"
#include "unitysdk/MoleMole/Config/InlevelCameraState.h"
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

#define OBHPFBCLNBM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x141347D0)
#define OBHPFBCLNBM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14134740)
#define OBHPFBCLNBM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14134340)
#define OBHPFBCLNBM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x141342E0)
#define OBHPFBCLNBM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x141348E0)
#define OBHPFBCLNBM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14134960)
#define OBHPFBCLNBM_HPCMENCKIBF_OFFSET UNITYSDK_OFFSET(0x141341F0)
#define OBHPFBCLNBM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14135320)
#define OBHPFBCLNBM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x141348D0)
#define OBHPFBCLNBM_MGINDKKHBJL_OFFSET UNITYSDK_OFFSET(0x14135480)
#define OBHPFBCLNBM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14135560)
#define OBHPFBCLNBM__CTOR_OFFSET UNITYSDK_OFFSET(0x141352B0)

inline static constexpr unsigned int OBHPFBCLNBM_TypeDefinitionIndex = 48543;

class OBHPFBCLNBM : public ::MCMCOLAGFFI
{
public:
	::MoleMole::Config::DynamicFloat* FCFOHCHEPJD; // 0x50
	::System::String* EBKAKINNCDK; // 0x58
	::System::String* BGMJBPILAPC; // 0x60
	::System::String* FCBHNNGBKCO; // 0x68
	::MoleMole::Config::InlevelCameraState CJNJEPCPAOB; // 0x70
	::System::Boolean PJBIMPFKHBM; // 0x74

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHPFBCLNBM__CTOR_OFFSET))(this);
	}

	::System::Void HPCMENCKIBF(::OGINGNBBIHJ* MDGNKOIMIDJ, ::MCMCOLAGFFI* FJPPACPHJPO, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OBHPFBCLNBM_HPCMENCKIBF_OFFSET))(this, MDGNKOIMIDJ, FJPPACPHJPO, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OBHPFBCLNBM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + OBHPFBCLNBM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::MCMCOLAGFFI* DFKGBHLNJNB()
	{
		return ((::MCMCOLAGFFI*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHPFBCLNBM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBHPFBCLNBM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OBHPFBCLNBM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OBHPFBCLNBM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::OBHPFBCLNBM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::OBHPFBCLNBM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OBHPFBCLNBM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OBHPFBCLNBM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void MGINDKKHBJL(::OGINGNBBIHJ* JHCNJMPAMGC, ::MCMCOLAGFFI* HKHKMBJKEBI, ::EEDKBBELBEL* JCDFFNBNOJL, ::DLDPEBOMLKJ* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::MoleMole::Battle::Entity* PMAHFPEKKJD, ::HJHDHIOGGAI* IEOIOBNGGCP)
	{
		return ((::System::Void(*)(::PVOID, ::OGINGNBBIHJ*, ::MCMCOLAGFFI*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + OBHPFBCLNBM_MGINDKKHBJL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD, IEOIOBNGGCP);
	}

	static ::OBHPFBCLNBM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::OBHPFBCLNBM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OBHPFBCLNBM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
