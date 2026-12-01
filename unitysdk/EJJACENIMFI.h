#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GEIFBGOHOOG;
class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EJJACENIMFI_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1AC84290)
#define EJJACENIMFI_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AC84230)
#define EJJACENIMFI_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1AC83FF0)
#define EJJACENIMFI_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1AC84070)
#define EJJACENIMFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC84440)

inline static constexpr unsigned int EJJACENIMFI_TypeDefinitionIndex = 66097;

class EJJACENIMFI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::GEIFBGOHOOG*>* BECLKDECFIF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJJACENIMFI__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EJJACENIMFI_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EJJACENIMFI_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EJJACENIMFI_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EJJACENIMFI_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
