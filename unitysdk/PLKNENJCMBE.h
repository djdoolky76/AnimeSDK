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

#define PLKNENJCMBE_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x1E174C10)
#define PLKNENJCMBE_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x1E174BA0)
#define PLKNENJCMBE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1E174630)
#define PLKNENJCMBE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1E1745D0)
#define PLKNENJCMBE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1E174D20)
#define PLKNENJCMBE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1E174DA0)
#define PLKNENJCMBE_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x1E175540)
#define PLKNENJCMBE_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x1E174D10)
#define PLKNENJCMBE_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x1E174530)
#define PLKNENJCMBE_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x1E1756A0)
#define PLKNENJCMBE_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x1E175740)
#define PLKNENJCMBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1E175530)

inline static constexpr unsigned int PLKNENJCMBE_TypeDefinitionIndex = 72506;

class PLKNENJCMBE : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::System::String*>* CNAGECEDGMN; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* GCGOBPNHNII; // 0x28
	::MoleMole::Config::TeamRelationship AEDKJMLFMEP; // 0x30
	::System::Boolean EDFNHGHHNBC; // 0x34
	::System::Boolean GNCHPHEHMPF; // 0x35

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKNENJCMBE__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + PLKNENJCMBE_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PLKNENJCMBE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + PLKNENJCMBE_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKNENJCMBE_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PLKNENJCMBE_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PLKNENJCMBE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PLKNENJCMBE* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::PLKNENJCMBE*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PLKNENJCMBE_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PLKNENJCMBE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + PLKNENJCMBE_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PLKNENJCMBE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::PLKNENJCMBE* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::PLKNENJCMBE*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PLKNENJCMBE_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}
};
