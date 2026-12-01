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

#define MEOAMJALPKK_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x15D57060)
#define MEOAMJALPKK_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x15D56FF0)
#define MEOAMJALPKK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15D569B0)
#define MEOAMJALPKK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15D56950)
#define MEOAMJALPKK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15D57170)
#define MEOAMJALPKK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15D571F0)
#define MEOAMJALPKK_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x15D57D70)
#define MEOAMJALPKK_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x15D57160)
#define MEOAMJALPKK_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x15D568B0)
#define MEOAMJALPKK_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x15D57B20)
#define MEOAMJALPKK_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x15D57BC0)
#define MEOAMJALPKK__CTOR_OFFSET UNITYSDK_OFFSET(0x15D57B10)

inline static constexpr unsigned int MEOAMJALPKK_TypeDefinitionIndex = 66766;

class MEOAMJALPKK : public ::LLJPPKIGDCN
{
public:
	::System::Collections::Generic::List_1<::System::String*>* CNAGECEDGMN; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* GCGOBPNHNII; // 0x28
	::System::Boolean GNCHPHEHMPF; // 0x30
	::System::Boolean EDFNHGHHNBC; // 0x31
	::System::Boolean NDBHCOIPJIJ; // 0x32
	::System::Byte _padding0[0x1];
	::MoleMole::Config::TeamRelationship CHPAJJOOIAL; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEOAMJALPKK__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + MEOAMJALPKK_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MEOAMJALPKK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MEOAMJALPKK_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEOAMJALPKK_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEOAMJALPKK_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MEOAMJALPKK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MEOAMJALPKK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MEOAMJALPKK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + MEOAMJALPKK_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	static ::MEOAMJALPKK* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::MEOAMJALPKK*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MEOAMJALPKK_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::MEOAMJALPKK* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::MEOAMJALPKK*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MEOAMJALPKK_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
