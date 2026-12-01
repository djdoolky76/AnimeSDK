#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JFLLPDNDAHK.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class ALMKJMHMOCO;
class EJEGLCPIACO;
class HGAOGPEGAMD;
class LODKMMPEDHL;
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HDFPFMEOFFO_DFKGBHLNJNB_OFFSET UNITYSDK_OFFSET(0x117405E0)
#define HDFPFMEOFFO_EKOKEINNKMF_OFFSET UNITYSDK_OFFSET(0x117404F0)
#define HDFPFMEOFFO_FFIIGJCBPKO_OFFSET UNITYSDK_OFFSET(0x11741850)
#define HDFPFMEOFFO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x11741050)
#define HDFPFMEOFFO_FNKEHDIOLIA_OFFSET UNITYSDK_OFFSET(0x117415C0)
#define HDFPFMEOFFO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x11740FF0)
#define HDFPFMEOFFO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x117406F0)
#define HDFPFMEOFFO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x11740770)
#define HDFPFMEOFFO_IDJNBBKJLLG_OFFSET UNITYSDK_OFFSET(0x117418E0)
#define HDFPFMEOFFO_IHNGLGGEJPP_OFFSET UNITYSDK_OFFSET(0x117406E0)
#define HDFPFMEOFFO_PLOOHEBPPKH_OFFSET UNITYSDK_OFFSET(0x117416A0)
#define HDFPFMEOFFO__CTOR_OFFSET UNITYSDK_OFFSET(0x11741690)

inline static constexpr unsigned int HDFPFMEOFFO_TypeDefinitionIndex = 80737;

class HDFPFMEOFFO : public ::JFLLPDNDAHK
{
public:
	::HGAOGPEGAMD* NKEHECCCANG; // 0x18
	::HGAOGPEGAMD* JHNBHHDJMDC; // 0x20
	::System::Collections::Generic::List_1<::EJEGLCPIACO*>* HFGGHOCBHIB; // 0x28
	::Il2CppArray<::System::String*>* BHACGIFDBFN; // 0x30
	::Il2CppArray<::System::String*>* INNMNOGGBMA; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFPFMEOFFO__CTOR_OFFSET))(this);
	}

	::System::Void EKOKEINNKMF(::System::Action_1<::System::Object*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + HDFPFMEOFFO_EKOKEINNKMF_OFFSET))(this, FBOBPCBMJCP);
	}

	::JFLLPDNDAHK* DFKGBHLNJNB()
	{
		return ((::JFLLPDNDAHK*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFPFMEOFFO_DFKGBHLNJNB_OFFSET))(this);
	}

	::System::Int32 IHNGLGGEJPP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFPFMEOFFO_IHNGLGGEJPP_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HDFPFMEOFFO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HDFPFMEOFFO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::ALMKJMHMOCO* FNKEHDIOLIA()
	{
		return ((::ALMKJMHMOCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFPFMEOFFO_FNKEHDIOLIA_OFFSET))(this);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HDFPFMEOFFO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	static ::HDFPFMEOFFO* PLOOHEBPPKH(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::HDFPFMEOFFO*(*)(::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + HDFPFMEOFFO_PLOOHEBPPKH_OFFSET))(EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + HDFPFMEOFFO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::ALMKJMHMOCO* FFIIGJCBPKO()
	{
		return ((::ALMKJMHMOCO*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDFPFMEOFFO_FFIIGJCBPKO_OFFSET))(this);
	}

	static ::HDFPFMEOFFO* IDJNBBKJLLG(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::HDFPFMEOFFO*(*)(::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + HDFPFMEOFFO_IDJNBBKJLLG_OFFSET))(HJONGEBNAHE);
	}
};
