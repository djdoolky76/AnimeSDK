#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace Foundation::ViewObject::Donjon { class DonjonFloorObjectBuildContext; }
namespace MoleMole::Config { class ConfigDecorBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BBNNDINHHNM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18167FB0)
#define BBNNDINHHNM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18167F50)
#define BBNNDINHHNM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18167A10)
#define BBNNDINHHNM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18167A90)
#define BBNNDINHHNM_KNFLMDJMDHD_OFFSET UNITYSDK_OFFSET(0x18168300)
#define BBNNDINHHNM__CTOR_OFFSET UNITYSDK_OFFSET(0x181682F0)

inline static constexpr unsigned int BBNNDINHHNM_TypeDefinitionIndex = 46669;

class BBNNDINHHNM : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::Config::ConfigDecorBase*>* LLCLGJNANHD; // 0x10
	::System::String* MOMLOCHBPGM; // 0x18
	::System::Int32 MJDFFJOIPLL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBNNDINHHNM__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BBNNDINHHNM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BBNNDINHHNM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BBNNDINHHNM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean KNFLMDJMDHD(::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext* JFOCNGJBBPF)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::ViewObject::Donjon::DonjonFloorObjectBuildContext*))((::PBYTE)hIl2Cpp + BBNNDINHHNM_KNFLMDJMDHD_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BBNNDINHHNM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
