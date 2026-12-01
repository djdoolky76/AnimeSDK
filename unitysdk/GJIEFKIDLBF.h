#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class AnimationCurve; }

#define GJIEFKIDLBF_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x151F7AB0)
#define GJIEFKIDLBF_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x151F79D0)
#define GJIEFKIDLBF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x151F7560)
#define GJIEFKIDLBF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x151F7500)
#define GJIEFKIDLBF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x151F7BC0)
#define GJIEFKIDLBF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x151F7C40)
#define GJIEFKIDLBF_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x151F8DA0)
#define GJIEFKIDLBF_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x151F7BB0)
#define GJIEFKIDLBF_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x151F7460)
#define GJIEFKIDLBF_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x151F8F00)
#define GJIEFKIDLBF_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x151F8BF0)
#define GJIEFKIDLBF__CTOR_OFFSET UNITYSDK_OFFSET(0x151F8B60)

inline static constexpr unsigned int GJIEFKIDLBF_TypeDefinitionIndex = 44980;

class GJIEFKIDLBF : public ::LLJPPKIGDCN
{
public:
	::MoleMole::Config::DynamicFloat* FLDOHLKJLOP; // 0x20
	::MoleMole::Config::DynamicFloat* NCHEKGANONJ; // 0x28
	::MoleMole::Config::DynamicString* PGGJKGFJHEL; // 0x30
	::MoleMole::Config::ConfigPosRot* KBLCMACKCPN; // 0x38
	::MoleMole::Config::DynamicString* PACNCJHGIEO; // 0x40
	::MoleMole::Config::DynamicFloat* NCICMMNNHIN; // 0x48
	::UnityEngine::AnimationCurve* KNCJNPGFPNH; // 0x50
	::MoleMole::Config::DynamicFloat* BLNCPNDLADH; // 0x58
	::MoleMole::Config::DynamicFloat* CDMFMAJAKMM; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJIEFKIDLBF__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + GJIEFKIDLBF_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GJIEFKIDLBF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GJIEFKIDLBF_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + GJIEFKIDLBF_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GJIEFKIDLBF_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GJIEFKIDLBF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GJIEFKIDLBF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GJIEFKIDLBF* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GJIEFKIDLBF*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GJIEFKIDLBF_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GJIEFKIDLBF* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GJIEFKIDLBF*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GJIEFKIDLBF_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GJIEFKIDLBF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + GJIEFKIDLBF_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
