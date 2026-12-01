#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/MoleMole/Config/TeamRelationship.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JFBFLCGLODC_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1C9132B0)
#define JFBFLCGLODC_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1C913260)
#define JFBFLCGLODC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C912DB0)
#define JFBFLCGLODC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C912D50)
#define JFBFLCGLODC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C9133C0)
#define JFBFLCGLODC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C913440)
#define JFBFLCGLODC_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1C913D90)
#define JFBFLCGLODC_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1C9133B0)
#define JFBFLCGLODC_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x1C912CB0)
#define JFBFLCGLODC_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x1C913CF0)
#define JFBFLCGLODC_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1C913B40)
#define JFBFLCGLODC__CTOR_OFFSET UNITYSDK_OFFSET(0x1C913B30)

inline static constexpr unsigned int JFBFLCGLODC_TypeDefinitionIndex = 86187;

class JFBFLCGLODC : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::System::String*>* CNAGECEDGMN; // 0x20
	::System::Boolean EDFNHGHHNBC; // 0x28
	::System::Boolean GNCHPHEHMPF; // 0x29
	::System::Byte _padding0[0x2];
	::MoleMole::Config::TeamRelationship CHPAJJOOIAL; // 0x2C
	::MoleMole::Config::TeamRelationship AEDKJMLFMEP; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBFLCGLODC__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + JFBFLCGLODC_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JFBFLCGLODC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + JFBFLCGLODC_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBFLCGLODC_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JFBFLCGLODC_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JFBFLCGLODC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::JFBFLCGLODC* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::JFBFLCGLODC*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JFBFLCGLODC_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + JFBFLCGLODC_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JFBFLCGLODC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JFBFLCGLODC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::JFBFLCGLODC* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::JFBFLCGLODC*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JFBFLCGLODC_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
