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
class PIELDLGBMPP;
namespace MoleMole::Config { class ConfigPosRot; }
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }

#define EHJGPIDCHEI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x16100D00)
#define EHJGPIDCHEI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x16100C40)
#define EHJGPIDCHEI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16100740)
#define EHJGPIDCHEI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x161006E0)
#define EHJGPIDCHEI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16100E10)
#define EHJGPIDCHEI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16100E90)
#define EHJGPIDCHEI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x16101D70)
#define EHJGPIDCHEI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x16100E00)
#define EHJGPIDCHEI_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x16100640)
#define EHJGPIDCHEI_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x16101CD0)
#define EHJGPIDCHEI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x16101B20)
#define EHJGPIDCHEI__CTOR_OFFSET UNITYSDK_OFFSET(0x16101A80)

inline static constexpr unsigned int EHJGPIDCHEI_TypeDefinitionIndex = 53188;

class EHJGPIDCHEI : public ::LLJPPKIGDCN
{
public:
	::MoleMole::Config::DynamicInt* GGEJEBOABAH; // 0x20
	::MoleMole::Config::DynamicString* KELCDBHEJEF; // 0x28
	::MoleMole::Config::DynamicInt* JKIBGDACMKH; // 0x30
	::MoleMole::Config::DynamicFloat* CCNGBLKPOPA; // 0x38
	::PIELDLGBMPP* JLNIAGIGHKO; // 0x40
	::MoleMole::Config::ConfigPosRot* KIFLKHHFPIG; // 0x48
	::System::Boolean PHIHGHPBBCB; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJGPIDCHEI__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + EHJGPIDCHEI_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EHJGPIDCHEI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EHJGPIDCHEI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJGPIDCHEI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJGPIDCHEI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EHJGPIDCHEI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EHJGPIDCHEI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EHJGPIDCHEI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EHJGPIDCHEI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EHJGPIDCHEI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + EHJGPIDCHEI_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EHJGPIDCHEI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EHJGPIDCHEI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EHJGPIDCHEI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EHJGPIDCHEI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
