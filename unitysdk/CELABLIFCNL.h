#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class AGEOLBIANOI;
class BJLEFELEOLJ;
class LODKMMPEDHL;
namespace System { class String; }

#define CELABLIFCNL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1296AA00)
#define CELABLIFCNL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1296A950)
#define CELABLIFCNL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1296A370)
#define CELABLIFCNL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1296A440)
#define CELABLIFCNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1296ACE0)

inline static constexpr unsigned int CELABLIFCNL_TypeDefinitionIndex = 39475;

class CELABLIFCNL : public ::System::Object
{
public:
	::Il2CppArray<::BJLEFELEOLJ*>* HCIAKMCDEKE; // 0x10
	::System::String* GEHPLAGAKMD; // 0x18
	::Il2CppArray<::AGEOLBIANOI*>* MEFNHGNCKJG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CELABLIFCNL__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CELABLIFCNL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CELABLIFCNL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CELABLIFCNL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CELABLIFCNL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
