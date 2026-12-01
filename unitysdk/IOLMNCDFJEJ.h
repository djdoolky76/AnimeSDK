#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class FKGIAJIBHMD;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class MCMCOLAGFFI;
class OGINGNBBIHJ;
namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IOLMNCDFJEJ_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1C902090)
#define IOLMNCDFJEJ_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1C902040)
#define IOLMNCDFJEJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C901D70)
#define IOLMNCDFJEJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C901D10)
#define IOLMNCDFJEJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C9021A0)
#define IOLMNCDFJEJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C902220)
#define IOLMNCDFJEJ_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1C902560)
#define IOLMNCDFJEJ_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1C902190)
#define IOLMNCDFJEJ_JLDAJDDEODE_OFFSET UNITYSDK_OFFSET(0x1C902910)
#define IOLMNCDFJEJ_MHNCDKECOBE_OFFSET UNITYSDK_OFFSET(0x1C900F50)
#define IOLMNCDFJEJ_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x1C900EB0)
#define IOLMNCDFJEJ_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x1C9026C0)
#define IOLMNCDFJEJ_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1C902760)
#define IOLMNCDFJEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C902550)

inline static constexpr unsigned int IOLMNCDFJEJ_TypeDefinitionIndex = 70620;

class IOLMNCDFJEJ : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::FKGIAJIBHMD*>* BDKLMJGAONL; // 0x20
	::System::Boolean JPEGDFNNDEA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLMNCDFJEJ__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + IOLMNCDFJEJ_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>* MHNCDKECOBE()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLMNCDFJEJ_MHNCDKECOBE_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IOLMNCDFJEJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + IOLMNCDFJEJ_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLMNCDFJEJ_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLMNCDFJEJ_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IOLMNCDFJEJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::IOLMNCDFJEJ* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::IOLMNCDFJEJ*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IOLMNCDFJEJ_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IOLMNCDFJEJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IOLMNCDFJEJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + IOLMNCDFJEJ_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::IOLMNCDFJEJ* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::IOLMNCDFJEJ*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IOLMNCDFJEJ_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>* JLDAJDDEODE()
	{
		return ((::System::Collections::Generic::List_1<::System::Collections::Generic::List_1<::MCMCOLAGFFI*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOLMNCDFJEJ_JLDAJDDEODE_OFFSET))(this);
	}
};
