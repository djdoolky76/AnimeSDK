#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEBGFBABCKC.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class HOIFMLPFFMC;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LNBOEKNMCCN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1D58BC80)
#define LNBOEKNMCCN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1D58BBF0)
#define LNBOEKNMCCN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1D58B870)
#define LNBOEKNMCCN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1D58B810)
#define LNBOEKNMCCN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1D58BD90)
#define LNBOEKNMCCN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1D58BE10)
#define LNBOEKNMCCN_GPEEIAJLJGH_OFFSET UNITYSDK_OFFSET(0x1D58B800)
#define LNBOEKNMCCN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1D58C670)
#define LNBOEKNMCCN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1D58BD80)
#define LNBOEKNMCCN_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x1D58B760)
#define LNBOEKNMCCN_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x1D58C7D0)
#define LNBOEKNMCCN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1D58C4C0)
#define LNBOEKNMCCN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D58C450)

inline static constexpr unsigned int LNBOEKNMCCN_TypeDefinitionIndex = 47588;

class LNBOEKNMCCN : public ::LLJPPKIGDCN
{
public:
	::MoleMole::Config::DynamicFloat* CMABPCFJFDO; // 0x20
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* PPOCHNGAFLK; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::DynamicFloat*>* PIDNCHMJIHJ; // 0x30
	::Il2CppArray<::HOIFMLPFFMC*>* EAEBGACOCOI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBOEKNMCCN__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + LNBOEKNMCCN_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::EEBGFBABCKC GPEEIAJLJGH()
	{
		return ((::EEBGFBABCKC(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBOEKNMCCN_GPEEIAJLJGH_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LNBOEKNMCCN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + LNBOEKNMCCN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBOEKNMCCN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LNBOEKNMCCN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LNBOEKNMCCN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::LNBOEKNMCCN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::LNBOEKNMCCN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LNBOEKNMCCN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::LNBOEKNMCCN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::LNBOEKNMCCN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LNBOEKNMCCN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LNBOEKNMCCN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LNBOEKNMCCN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + LNBOEKNMCCN_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
