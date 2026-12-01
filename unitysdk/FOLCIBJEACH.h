#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define FOLCIBJEACH_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16052360)
#define FOLCIBJEACH_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16052300)
#define FOLCIBJEACH_FROMFLX_OFFSET UNITYSDK_OFFSET(0x160525C0)
#define FOLCIBJEACH_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16052640)
#define FOLCIBJEACH__CTOR_OFFSET UNITYSDK_OFFSET(0x16052960)

inline static constexpr unsigned int FOLCIBJEACH_TypeDefinitionIndex = 47522;

class FOLCIBJEACH : public ::System::Object
{
public:
	::System::Int32 ANMNLFGPJKF; // 0x10
	::System::Single GMKKNJOBFII; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOLCIBJEACH__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FOLCIBJEACH_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FOLCIBJEACH_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FOLCIBJEACH_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FOLCIBJEACH_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
