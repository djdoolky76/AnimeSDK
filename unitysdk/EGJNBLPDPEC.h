#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define EGJNBLPDPEC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16D3E510)
#define EGJNBLPDPEC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16D3E4B0)
#define EGJNBLPDPEC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16D3E110)
#define EGJNBLPDPEC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16D3E190)
#define EGJNBLPDPEC__CTOR_OFFSET UNITYSDK_OFFSET(0x16D3E770)

inline static constexpr unsigned int EGJNBLPDPEC_TypeDefinitionIndex = 59550;

class EGJNBLPDPEC : public ::System::Object
{
public:
	::System::Int32 FGNNFDEKALL; // 0x10
	::System::UInt32 KAKHPJFKJJL; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGJNBLPDPEC__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EGJNBLPDPEC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGJNBLPDPEC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EGJNBLPDPEC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EGJNBLPDPEC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
