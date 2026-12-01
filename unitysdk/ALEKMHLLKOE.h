#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class DNMACOHHIKO;
class LODKMMPEDHL;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ALEKMHLLKOE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x18D9CBA0)
#define ALEKMHLLKOE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x18D9CB40)
#define ALEKMHLLKOE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x18D9C790)
#define ALEKMHLLKOE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x18D9C810)
#define ALEKMHLLKOE__CTOR_OFFSET UNITYSDK_OFFSET(0x18D9CDB0)

inline static constexpr unsigned int ALEKMHLLKOE_TypeDefinitionIndex = 70953;

class ALEKMHLLKOE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::DNMACOHHIKO*>* OONHGBDHJKE; // 0x10
	::System::String* KLICDIEAPPN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALEKMHLLKOE__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ALEKMHLLKOE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ALEKMHLLKOE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ALEKMHLLKOE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ALEKMHLLKOE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
