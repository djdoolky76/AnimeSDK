#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GAEBDFFLDHE;
class LODKMMPEDHL;
class NCELCIDNEMH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GEIFBGOHOOG_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x151DF520)
#define GEIFBGOHOOG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x151DF4C0)
#define GEIFBGOHOOG_FROMFLX_OFFSET UNITYSDK_OFFSET(0x151DEE20)
#define GEIFBGOHOOG_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x151DEEA0)
#define GEIFBGOHOOG__CTOR_OFFSET UNITYSDK_OFFSET(0x151DF810)

inline static constexpr unsigned int GEIFBGOHOOG_TypeDefinitionIndex = 75857;

class GEIFBGOHOOG : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::GAEBDFFLDHE*>* FHKKGOBBBDC; // 0x10
	::System::Collections::Generic::List_1<::NCELCIDNEMH*>* FALIDODMLLD; // 0x18
	::System::Collections::Generic::List_1<::NCELCIDNEMH*>* NNJOHJPDGBL; // 0x20
	::System::UInt32 BJHNDKAODEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GEIFBGOHOOG__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GEIFBGOHOOG_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GEIFBGOHOOG_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GEIFBGOHOOG_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GEIFBGOHOOG_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
