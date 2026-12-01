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
class PDANDJNJEIL;
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GLMJEDIAMCN_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x188895E0)
#define GLMJEDIAMCN_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x18889550)
#define GLMJEDIAMCN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18888FE0)
#define GLMJEDIAMCN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18888F80)
#define GLMJEDIAMCN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x188896F0)
#define GLMJEDIAMCN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18889770)
#define GLMJEDIAMCN_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1888A4C0)
#define GLMJEDIAMCN_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x188896E0)
#define GLMJEDIAMCN_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x18888EE0)
#define GLMJEDIAMCN_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x1888A620)
#define GLMJEDIAMCN_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1888A310)
#define GLMJEDIAMCN__CTOR_OFFSET UNITYSDK_OFFSET(0x1888A300)

inline static constexpr unsigned int GLMJEDIAMCN_TypeDefinitionIndex = 90000;

class GLMJEDIAMCN : public ::LLJPPKIGDCN
{
public:
	::System::String* HAMPIGJLAJF; // 0x20
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* DEIGDHAHEJJ; // 0x28
	::MoleMole::Config::DynamicFloat* MHMJOJJMNAC; // 0x30
	::PDANDJNJEIL* GGFGMBKDKAP; // 0x38
	::MoleMole::Config::AbilityTargetting AGFOIPONPCM; // 0x40
	::System::Boolean HAONNKEHEPL; // 0x44
	::System::Boolean GPBLNEAAOJD; // 0x45

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLMJEDIAMCN__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + GLMJEDIAMCN_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GLMJEDIAMCN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GLMJEDIAMCN_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLMJEDIAMCN_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLMJEDIAMCN_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GLMJEDIAMCN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GLMJEDIAMCN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GLMJEDIAMCN* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GLMJEDIAMCN*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GLMJEDIAMCN_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GLMJEDIAMCN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GLMJEDIAMCN* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GLMJEDIAMCN*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GLMJEDIAMCN_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + GLMJEDIAMCN_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}
};
