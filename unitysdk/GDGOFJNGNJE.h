#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PBCFBBCFLLP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class IBIFGHBHBDI;
class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GDGOFJNGNJE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x19899F80)
#define GDGOFJNGNJE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x19899F20)
#define GDGOFJNGNJE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1989A390)
#define GDGOFJNGNJE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1989A410)
#define GDGOFJNGNJE__CTOR_OFFSET UNITYSDK_OFFSET(0x1989AC70)

inline static constexpr unsigned int GDGOFJNGNJE_TypeDefinitionIndex = 66351;

class GDGOFJNGNJE : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::IBIFGHBHBDI*>* HHEAOFPFHLJ; // 0x10
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* MFOPEKNBJPP; // 0x18
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* JMEBKNLMMMB; // 0x20
	::System::Boolean BBPHLOHOHHD; // 0x28
	::System::Byte _padding0[0x3];
	::PBCFBBCFLLP BKBLGBKJJJL; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDGOFJNGNJE__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GDGOFJNGNJE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + GDGOFJNGNJE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + GDGOFJNGNJE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + GDGOFJNGNJE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
