#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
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
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BEFMOOKCNMK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x14B65610)
#define BEFMOOKCNMK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x14B65540)
#define BEFMOOKCNMK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12690E30)
#define BEFMOOKCNMK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14B654E0)
#define BEFMOOKCNMK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14B65720)
#define BEFMOOKCNMK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14B657A0)
#define BEFMOOKCNMK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x14B66830)
#define BEFMOOKCNMK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x14B65710)
#define BEFMOOKCNMK_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x14B65440)
#define BEFMOOKCNMK_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x12690D90)
#define BEFMOOKCNMK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x14B66680)
#define BEFMOOKCNMK__CTOR_OFFSET UNITYSDK_OFFSET(0x14B66670)

inline static constexpr unsigned int BEFMOOKCNMK_TypeDefinitionIndex = 59159;

class BEFMOOKCNMK : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* HKGNJCLJAAH; // 0x20
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* ICNBINFBMIH; // 0x28
	::MoleMole::Config::DynamicFloat* JPGBCJMKKCK; // 0x30
	::MoleMole::Config::DynamicFloat* CHJOKAEOJDE; // 0x38
	::MoleMole::Config::DynamicFloat* HBFCJJGEPAD; // 0x40
	::MoleMole::Config::DynamicFloat* ANMEPHNOIDO; // 0x48
	::MoleMole::Config::DynamicFloat* BAJDMHNKKIM; // 0x50
	::System::Boolean NAJDHCBDBGI; // 0x58
	::System::Boolean KAPPJPBMHBN; // 0x59

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFMOOKCNMK__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + BEFMOOKCNMK_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BEFMOOKCNMK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + BEFMOOKCNMK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFMOOKCNMK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEFMOOKCNMK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BEFMOOKCNMK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::BEFMOOKCNMK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::BEFMOOKCNMK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BEFMOOKCNMK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::BEFMOOKCNMK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::BEFMOOKCNMK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BEFMOOKCNMK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BEFMOOKCNMK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + BEFMOOKCNMK_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BEFMOOKCNMK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
