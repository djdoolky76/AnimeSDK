#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GPKLIOAAMJJ;
class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAEBDFFLDHE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x12D73B20)
#define GAEBDFFLDHE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x12D73AC0)
#define GAEBDFFLDHE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x12D73730)
#define GAEBDFFLDHE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x12D737B0)
#define GAEBDFFLDHE__CTOR_OFFSET UNITYSDK_OFFSET(0x12D73D10)

inline static constexpr unsigned int GAEBDFFLDHE_TypeDefinitionIndex = 75962;

class GAEBDFFLDHE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::GPKLIOAAMJJ*>* GJKCNFBABBN; // 0x10
	::System::UInt32 NOICEIEJALE; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAEBDFFLDHE__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GAEBDFFLDHE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GAEBDFFLDHE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GAEBDFFLDHE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GAEBDFFLDHE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
