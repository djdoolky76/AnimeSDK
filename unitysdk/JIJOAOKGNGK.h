#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BBNNDINHHNM;
class DFOHNOLGBIJ;
class FONPKOOGDNK;
class KBPOPOKKBBK;
class LODKMMPEDHL;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace MoleMole::Config { class ConfigDecorBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JIJOAOKGNGK_BCKKOBHHGGH_OFFSET UNITYSDK_OFFSET(0x1C9206B0)
#define JIJOAOKGNGK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1C91FED0)
#define JIJOAOKGNGK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1C91FE70)
#define JIJOAOKGNGK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1C91EB90)
#define JIJOAOKGNGK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1C91EC10)
#define JIJOAOKGNGK_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x1C920870)
#define JIJOAOKGNGK__CTOR_OFFSET UNITYSDK_OFFSET(0x1C9206A0)

inline static constexpr unsigned int JIJOAOKGNGK_TypeDefinitionIndex = 73060;

class JIJOAOKGNGK : public ::System::Object
{
public:
	::System::String* BIECENKHNDK; // 0x10
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigDecorBase*>* LLCLGJNANHD; // 0x18
	::System::String* FFHMKPHPJBP; // 0x20
	::System::Collections::Generic::List_1<::BBNNDINHHNM*>* DIDGICPNOHE; // 0x28
	::System::String* DKADPHCMMEO; // 0x30
	::DFOHNOLGBIJ* BCCNFLNCIKC; // 0x38
	::System::Collections::Generic::List_1<::KBPOPOKKBBK*>* DFAJJBEGIBP; // 0x40
	::System::Collections::Generic::List_1<::FONPKOOGDNK*>* OBBCBMCIAMO; // 0x48
	::System::Int32 IOKLGMIDKLN; // 0x50
	::System::Int32 HDBKAIKGODP; // 0x54
	::System::Int32 GEMBELHDIED; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JIJOAOKGNGK__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + JIJOAOKGNGK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JIJOAOKGNGK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + JIJOAOKGNGK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean BCKKOBHHGGH(::System::Int32 PLGALFFLPHN, ::BBNNDINHHNM*& ANACLOLNFEF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::BBNNDINHHNM*&))((::PBYTE)hIl2Cpp + JIJOAOKGNGK_BCKKOBHHGGH_OFFSET))(this, PLGALFFLPHN, ANACLOLNFEF);
	}

	::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + JIJOAOKGNGK_KNFLMDJMDHD_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + JIJOAOKGNGK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
