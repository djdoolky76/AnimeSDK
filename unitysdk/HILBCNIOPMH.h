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
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HILBCNIOPMH_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x173EBD30)
#define HILBCNIOPMH_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x173EBC10)
#define HILBCNIOPMH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x173EB540)
#define HILBCNIOPMH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x173EB4E0)
#define HILBCNIOPMH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x173EBE40)
#define HILBCNIOPMH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x173EBEC0)
#define HILBCNIOPMH_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x173ED290)
#define HILBCNIOPMH_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x173EBE30)
#define HILBCNIOPMH_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x173EB440)
#define HILBCNIOPMH_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x173ED3F0)
#define HILBCNIOPMH_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x173ED490)
#define HILBCNIOPMH__CTOR_OFFSET UNITYSDK_OFFSET(0x173ED280)

inline static constexpr unsigned int HILBCNIOPMH_TypeDefinitionIndex = 48413;

class HILBCNIOPMH : public ::LLJPPKIGDCN
{
public:
	::MoleMole::Config::DynamicFloat* ECKBHJLOPAA; // 0x20
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* ELFFFHKMFHB; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* FLLIFBDMMHP; // 0x30
	::MoleMole::Config::DynamicFloat* MCBFEEEJILD; // 0x38
	::MoleMole::Config::DynamicFloat* GNLJEDPBDGC; // 0x40
	::System::Collections::Generic::List_1<::System::String*>* CDPAFEEJCHK; // 0x48
	::MoleMole::Config::DynamicString* NHFBFKDJCDG; // 0x50
	::System::Collections::Generic::List_1<::System::String*>* OBIKNCKGICK; // 0x58
	::MoleMole::Config::DynamicFloat* AIEPIFIDLOB; // 0x60
	::System::String* IHCBGHDLJAD; // 0x68
	::MoleMole::Config::DynamicString* ELIIDDHMFLF; // 0x70
	::MoleMole::Config::AbilityTargetting IPHPOKCONAP; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HILBCNIOPMH__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + HILBCNIOPMH_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HILBCNIOPMH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HILBCNIOPMH_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + HILBCNIOPMH_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HILBCNIOPMH_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HILBCNIOPMH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HILBCNIOPMH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HILBCNIOPMH* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HILBCNIOPMH*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HILBCNIOPMH_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + HILBCNIOPMH_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HILBCNIOPMH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::HILBCNIOPMH* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HILBCNIOPMH*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HILBCNIOPMH_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
