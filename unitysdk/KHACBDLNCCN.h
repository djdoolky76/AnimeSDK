#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BCBFFNCKACP;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class IBIFGHBHBDI;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KHACBDLNCCN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17F1ADB0)
#define KHACBDLNCCN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17F1ACF0)
#define KHACBDLNCCN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17F1A890)
#define KHACBDLNCCN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17F1A830)
#define KHACBDLNCCN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17F1AEC0)
#define KHACBDLNCCN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17F1AF40)
#define KHACBDLNCCN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17F1BB80)
#define KHACBDLNCCN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17F1AEB0)
#define KHACBDLNCCN_JLDAJDDEODE_OFFSET UNITYSDK_OFFSET(0x17F1BCE0)
#define KHACBDLNCCN_MHNCDKECOBE_OFFSET UNITYSDK_OFFSET(0x17F1A600)
#define KHACBDLNCCN_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x17F1A560)
#define KHACBDLNCCN_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x17F1B930)
#define KHACBDLNCCN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x17F1B9D0)
#define KHACBDLNCCN__CTOR_OFFSET UNITYSDK_OFFSET(0x17F1B920)

inline static constexpr unsigned int KHACBDLNCCN_TypeDefinitionIndex = 59133;

class KHACBDLNCCN : public ::LLJPPKIGDCN
{
public:
	::MoleMole::Config::DynamicInt* KHLGBBCGAAP; // 0x20
	::System::Collections::Generic::List_1<::IBIFGHBHBDI*>* BICMLADDPCA; // 0x28
	::MoleMole::Config::DynamicString* AHAFEJEFGGI; // 0x30
	::BCBFFNCKACP* OHFKNAEDKHG; // 0x38
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* PAKCFPILBKH; // 0x40
	::MoleMole::Config::DynamicFloat* GMMMOJMLICC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHACBDLNCCN__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + KHACBDLNCCN_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>* MHNCDKECOBE()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHACBDLNCCN_MHNCDKECOBE_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KHACBDLNCCN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + KHACBDLNCCN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHACBDLNCCN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KHACBDLNCCN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KHACBDLNCCN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + KHACBDLNCCN_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KHACBDLNCCN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KHACBDLNCCN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KHACBDLNCCN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::KHACBDLNCCN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KHACBDLNCCN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::KHACBDLNCCN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::KHACBDLNCCN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KHACBDLNCCN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>* JLDAJDDEODE()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHACBDLNCCN_JLDAJDDEODE_OFFSET))(this);
	}
};
