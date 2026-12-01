#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;

#define BGFGNFOKLAK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14005100)
#define BGFGNFOKLAK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x140050A0)
#define BGFGNFOKLAK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14004D00)
#define BGFGNFOKLAK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14004D80)
#define BGFGNFOKLAK__CTOR_OFFSET UNITYSDK_OFFSET(0x140052A0)

inline static constexpr unsigned int BGFGNFOKLAK_TypeDefinitionIndex = 70523;

class BGFGNFOKLAK : public ::System::Object
{
public:
	::System::UInt32 LPGOMPGMMLM; // 0x10
	::System::UInt32 LBNKLNDGJFD; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGFGNFOKLAK__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BGFGNFOKLAK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGFGNFOKLAK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGFGNFOKLAK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BGFGNFOKLAK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
