#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOIFMLPFFMC.h"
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

#define DCHBPPPECAN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15B9DE90)
#define DCHBPPPECAN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15B9DD70)
#define DCHBPPPECAN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15B9D8E0)
#define DCHBPPPECAN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15B9D880)
#define DCHBPPPECAN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15B9DFA0)
#define DCHBPPPECAN_GLGGIJLHOJC_OFFSET UNITYSDK_OFFSET(0x15B9D780)
#define DCHBPPPECAN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15B9E020)
#define DCHBPPPECAN_HJPPDLJJKJM_OFFSET UNITYSDK_OFFSET(0x15B9EF30)
#define DCHBPPPECAN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15B9F1B0)
#define DCHBPPPECAN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15B9DF90)
#define DCHBPPPECAN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15B9F000)
#define DCHBPPPECAN__CTOR_OFFSET UNITYSDK_OFFSET(0x15B9EF20)

inline static constexpr unsigned int DCHBPPPECAN_TypeDefinitionIndex = 71469;

class DCHBPPPECAN : public ::HOIFMLPFFMC
{
public:
	::BCBFFNCKACP* FBMBPNPGABN; // 0x40
	::MoleMole::Config::DynamicFloat* PFJCEOMHIDG; // 0x48
	::MoleMole::Config::DynamicInt* HDBPIJAIPEF; // 0x50
	::BCBFFNCKACP* DGDOIKAHODO; // 0x58
	::System::String* EPADMLGPGKP; // 0x60
	::MoleMole::Config::DynamicInt* OCELENELIKJ; // 0x68
	::MoleMole::Config::DynamicFloat* HPOFCCGONKF; // 0x70
	::MoleMole::Config::DynamicInt* BHANFLAPKDC; // 0x78
	::System::Boolean FKIFLLGOPII; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBPPPECAN__CTOR_OFFSET))(this);
	}

	::System::Boolean GLGGIJLHOJC(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC, ::MoleMole::Battle::Entity* KDGLIEKCDJB, ::MoleMole::Battle::Entity* AKKLNKEOECJ, ::HJHDHIOGGAI* CKIBKCOOHPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DCHBPPPECAN_GLGGIJLHOJC_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC, KDGLIEKCDJB, AKKLNKEOECJ, CKIBKCOOHPF);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCHBPPPECAN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + DCHBPPPECAN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::HOIFMLPFFMC* DFKGBHLNJNB()
	{
		return ((::HOIFMLPFFMC*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBPPPECAN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCHBPPPECAN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DCHBPPPECAN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + DCHBPPPECAN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean HJPPDLJJKJM(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL, ::MoleMole::Battle::Entity* KCKPGINALFP, ::MoleMole::Battle::Entity* PMCFFHCDIPL, ::HJHDHIOGGAI* PMAHFPEKKJD)
	{
		return ((::System::Boolean(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + DCHBPPPECAN_HJPPDLJJKJM_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL, KCKPGINALFP, PMCFFHCDIPL, PMAHFPEKKJD);
	}

	static ::DCHBPPPECAN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::DCHBPPPECAN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCHBPPPECAN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + DCHBPPPECAN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::DCHBPPPECAN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::DCHBPPPECAN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + DCHBPPPECAN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
