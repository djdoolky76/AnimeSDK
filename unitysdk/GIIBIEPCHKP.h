#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class GBIAJLIKMGP;
class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GIIBIEPCHKP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x198B16E0)
#define GIIBIEPCHKP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x198B1680)
#define GIIBIEPCHKP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x198B1420)
#define GIIBIEPCHKP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x198B14A0)
#define GIIBIEPCHKP__CTOR_OFFSET UNITYSDK_OFFSET(0x198B18B0)

inline static constexpr unsigned int GIIBIEPCHKP_TypeDefinitionIndex = 64873;

class GIIBIEPCHKP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::GBIAJLIKMGP*>* ACKMNEDIAGP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIIBIEPCHKP__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GIIBIEPCHKP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GIIBIEPCHKP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GIIBIEPCHKP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GIIBIEPCHKP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
