#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define LCCOGAJHEND_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x15976010)
#define LCCOGAJHEND_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15975A30)
#define LCCOGAJHEND_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x159759D0)
#define LCCOGAJHEND_FROMFLX_OFFSET UNITYSDK_OFFSET(0x159755F0)
#define LCCOGAJHEND_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15975670)
#define LCCOGAJHEND_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15975D00)
#define LCCOGAJHEND__CTOR_OFFSET UNITYSDK_OFFSET(0x15976000)

inline static constexpr unsigned int LCCOGAJHEND_TypeDefinitionIndex = 69458;

class LCCOGAJHEND : public ::System::Object
{
public:
	::Il2CppArray<::System::Byte>* HHPOAMMFLMM; // 0x10
	::System::String* FOGPDENFMLM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCOGAJHEND__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + LCCOGAJHEND_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LCCOGAJHEND_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCOGAJHEND_TOSTRING_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCOGAJHEND_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + LCCOGAJHEND_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + LCCOGAJHEND_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
