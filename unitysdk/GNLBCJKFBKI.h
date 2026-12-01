#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LAFCFNMLFHO.h"
#include "unitysdk/LLJPPKIGDCN.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DLDPEBOMLKJ;
class EEDKBBELBEL;
class HHFJBIHLFKG;
class LODKMMPEDHL;
class OGINGNBBIHJ;
namespace MoleMole::Config { class DynamicString; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GNLBCJKFBKI_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x17543D20)
#define GNLBCJKFBKI_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x17543CA0)
#define GNLBCJKFBKI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17543780)
#define GNLBCJKFBKI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17543720)
#define GNLBCJKFBKI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17543E30)
#define GNLBCJKFBKI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17543EB0)
#define GNLBCJKFBKI_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x17544980)
#define GNLBCJKFBKI_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x17543E20)
#define GNLBCJKFBKI_OIFOOHMPOKJ_OFFSET UNITYSDK_OFFSET(0x17543680)
#define GNLBCJKFBKI_PFPIAAPBPFL_OFFSET UNITYSDK_OFFSET(0x17544730)
#define GNLBCJKFBKI_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x175447D0)
#define GNLBCJKFBKI__CTOR_OFFSET UNITYSDK_OFFSET(0x17544720)

inline static constexpr unsigned int GNLBCJKFBKI_TypeDefinitionIndex = 40139;

class GNLBCJKFBKI : public ::LLJPPKIGDCN
{
public:
	::MoleMole::Config::DynamicString* NFKJNDHENLG; // 0x20
	::System::Collections::Generic::List_1<::System::String*>* CACDNHGBAAO; // 0x28
	::System::Collections::Generic::List_1<::System::String*>* DIAHNMPJPKB; // 0x30
	::System::Boolean HLBDMGMJGEL; // 0x38
	::System::Byte _padding0[0x3];
	::LAFCFNMLFHO MKGJIIJBLGB; // 0x3C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNLBCJKFBKI__CTOR_OFFSET))(this);
	}

	::HHFJBIHLFKG* OIFOOHMPOKJ(::OGINGNBBIHJ* LFHJOJHLNCF, ::EEDKBBELBEL* FEDKEGKPIPC, ::DLDPEBOMLKJ* BENPLKKMLGC)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + GNLBCJKFBKI_OIFOOHMPOKJ_OFFSET))(this, LFHJOJHLNCF, FEDKEGKPIPC, BENPLKKMLGC);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GNLBCJKFBKI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + GNLBCJKFBKI_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::LLJPPKIGDCN* DFKGBHLNJNB()
	{
		return ((::LLJPPKIGDCN*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNLBCJKFBKI_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNLBCJKFBKI_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GNLBCJKFBKI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::HHFJBIHLFKG* PFPIAAPBPFL(::OGINGNBBIHJ* JHCNJMPAMGC, ::EEDKBBELBEL* HKHKMBJKEBI, ::DLDPEBOMLKJ* JCDFFNBNOJL)
	{
		return ((::HHFJBIHLFKG*(*)(::PVOID, ::OGINGNBBIHJ*, ::EEDKBBELBEL*, ::DLDPEBOMLKJ*))((::PBYTE)hIl2Cpp + GNLBCJKFBKI_PFPIAAPBPFL_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI, JCDFFNBNOJL);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GNLBCJKFBKI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	static ::GNLBCJKFBKI* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::GNLBCJKFBKI*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GNLBCJKFBKI_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::GNLBCJKFBKI* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::GNLBCJKFBKI*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GNLBCJKFBKI_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GNLBCJKFBKI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
