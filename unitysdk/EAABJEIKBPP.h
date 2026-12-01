#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BCBFFNCKACP;
class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class KPALAPDFBIN;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EAABJEIKBPP_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x19A2C030)
#define EAABJEIKBPP_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x19A2BFC0)
#define EAABJEIKBPP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19A2BD60)
#define EAABJEIKBPP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19A2BD00)
#define EAABJEIKBPP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x19A2C140)
#define EAABJEIKBPP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x19A2C1C0)
#define EAABJEIKBPP_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x19A2C530)
#define EAABJEIKBPP_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x19A2C130)
#define EAABJEIKBPP_JLDAJDDEODE_OFFSET UNITYSDK_OFFSET(0x19A2C520)
#define EAABJEIKBPP_MHNCDKECOBE_OFFSET UNITYSDK_OFFSET(0x19A2B690)
#define EAABJEIKBPP_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x19A2B5F0)
#define EAABJEIKBPP_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x19A2C690)
#define EAABJEIKBPP_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x19A2C730)
#define EAABJEIKBPP__CTOR_OFFSET UNITYSDK_OFFSET(0x19A2C510)

inline static constexpr unsigned int EAABJEIKBPP_TypeDefinitionIndex = 55515;

class EAABJEIKBPP : public ::LLJPPKIGDCN
{
public:
	::BCBFFNCKACP* OEIANMPFKKI; // 0x20
	::System::Collections::Generic::List_1<::KPALAPDFBIN*>* EMHOODFOJMC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAABJEIKBPP__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + EAABJEIKBPP_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>* MHNCDKECOBE()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAABJEIKBPP_MHNCDKECOBE_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EAABJEIKBPP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + EAABJEIKBPP_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAABJEIKBPP_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAABJEIKBPP_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EAABJEIKBPP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>* JLDAJDDEODE()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EAABJEIKBPP_JLDAJDDEODE_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EAABJEIKBPP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::EAABJEIKBPP* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::EAABJEIKBPP*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EAABJEIKBPP_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + EAABJEIKBPP_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EAABJEIKBPP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::EAABJEIKBPP* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::EAABJEIKBPP*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EAABJEIKBPP_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
