#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ICHHHAJMLIB_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x178F0060)
#define ICHHHAJMLIB_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x178EFF90)
#define ICHHHAJMLIB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x178EFA20)
#define ICHHHAJMLIB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x178EF9C0)
#define ICHHHAJMLIB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x178F0170)
#define ICHHHAJMLIB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x178F01F0)
#define ICHHHAJMLIB_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x178F10A0)
#define ICHHHAJMLIB_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x178F0160)
#define ICHHHAJMLIB_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x178EF920)
#define ICHHHAJMLIB_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x178F1200)
#define ICHHHAJMLIB_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x178F12A0)
#define ICHHHAJMLIB__CTOR_OFFSET UNITYSDK_OFFSET(0x178F1090)

inline static constexpr unsigned int ICHHHAJMLIB_TypeDefinitionIndex = 86355;

class ICHHHAJMLIB : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* DGHBJAKOOGH; // 0x20
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* JDLPFJBOMMO; // 0x28
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* MNONBBKHEIM; // 0x30
	::System::String* CDBEFPHPEEM; // 0x38
	::MoleMole::Config::DynamicFloat* KFCJFOFMMGA; // 0x40
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* IHOJOPLBMJI; // 0x48
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* JMMKAJHBIDN; // 0x50
	::System::Int32 NEMCKIBJDBG; // 0x58
	::MoleMole::Config::AbilityTargetting LAPNKLJAJPI; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHHHAJMLIB__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + ICHHHAJMLIB_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ICHHHAJMLIB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ICHHHAJMLIB_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHHHAJMLIB_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHHHAJMLIB_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ICHHHAJMLIB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ICHHHAJMLIB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ICHHHAJMLIB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::ICHHHAJMLIB* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ICHHHAJMLIB*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ICHHHAJMLIB_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + ICHHHAJMLIB_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::ICHHHAJMLIB* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ICHHHAJMLIB*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ICHHHAJMLIB_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
