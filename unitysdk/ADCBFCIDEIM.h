#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/MoleMole/Config/BaseProperty.h"
#include "unitysdk/MoleMole/Config/PropertyModifyFunction.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define ADCBFCIDEIM_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x13A67400)
#define ADCBFCIDEIM_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x13A67380)
#define ADCBFCIDEIM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13A67050)
#define ADCBFCIDEIM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13A66FF0)
#define ADCBFCIDEIM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13A67510)
#define ADCBFCIDEIM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13A67590)
#define ADCBFCIDEIM_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x13A67F40)
#define ADCBFCIDEIM_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x13A67500)
#define ADCBFCIDEIM_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x13A66F50)
#define ADCBFCIDEIM_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x13A67EA0)
#define ADCBFCIDEIM_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x13A67CF0)
#define ADCBFCIDEIM__CTOR_OFFSET UNITYSDK_OFFSET(0x13A67CE0)

inline static constexpr unsigned int ADCBFCIDEIM_TypeDefinitionIndex = 68102;

class ADCBFCIDEIM : public ::LLJPPKIGDCN
{
public:
	::MoleMole::Config::DynamicFloat* JELEMDACHCL; // 0x20
	::MoleMole::Config::DynamicFloat* AECLHNKEKLK; // 0x28
	::System::String* GFKNPJPGEJG; // 0x30
	::MoleMole::Config::PropertyModifyFunction DNLFGAKJKIC; // 0x38
	::MoleMole::Config::BaseProperty BKBLGBKJJJL; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCBFCIDEIM__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + ADCBFCIDEIM_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ADCBFCIDEIM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + ADCBFCIDEIM_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCBFCIDEIM_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ADCBFCIDEIM_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ADCBFCIDEIM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ADCBFCIDEIM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::ADCBFCIDEIM* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::ADCBFCIDEIM*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ADCBFCIDEIM_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ADCBFCIDEIM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + ADCBFCIDEIM_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::ADCBFCIDEIM* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::ADCBFCIDEIM*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ADCBFCIDEIM_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
