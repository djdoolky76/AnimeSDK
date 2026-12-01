#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/MoleMole/Config/BuffGroupName.h"
#include "unitysdk/MoleMole/Config/DamageElementType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class ConfigEntityAttackProperty; }
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KDIPJMIFGFL_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x18131C30)
#define KDIPJMIFGFL_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18131B90)
#define KDIPJMIFGFL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x181316C0)
#define KDIPJMIFGFL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18131660)
#define KDIPJMIFGFL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18131D40)
#define KDIPJMIFGFL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18131DC0)
#define KDIPJMIFGFL_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x181327A0)
#define KDIPJMIFGFL_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x18131D30)
#define KDIPJMIFGFL_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x181315C0)
#define KDIPJMIFGFL_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x18132900)
#define KDIPJMIFGFL_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x181329A0)
#define KDIPJMIFGFL__CTOR_OFFSET UNITYSDK_OFFSET(0x18132730)

inline static constexpr unsigned int KDIPJMIFGFL_TypeDefinitionIndex = 93818;

class KDIPJMIFGFL : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::BuffGroupName>* HHBIFIHBLCD; // 0x20
	::MoleMole::Config::ConfigEntityAttackProperty* KLIIPKANGOA; // 0x28
	::MoleMole::Config::DynamicFloat* DDJGHPPCOOF; // 0x30
	::System::String* NHFBFKDJCDG; // 0x38
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* AECJMMPMNGD; // 0x40
	::MoleMole::Config::DamageElementType DCBOOKDPFLM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIPJMIFGFL__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + KDIPJMIFGFL_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KDIPJMIFGFL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KDIPJMIFGFL_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIPJMIFGFL_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KDIPJMIFGFL_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KDIPJMIFGFL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::KDIPJMIFGFL* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KDIPJMIFGFL*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KDIPJMIFGFL_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + KDIPJMIFGFL_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::KDIPJMIFGFL* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KDIPJMIFGFL*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KDIPJMIFGFL_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KDIPJMIFGFL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KDIPJMIFGFL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
