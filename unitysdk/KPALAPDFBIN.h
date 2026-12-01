#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONLKCNNAGKP.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class BGIHPJJDENA;
class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicInt; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KPALAPDFBIN_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x15B88420)
#define KPALAPDFBIN_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x15B883C0)
#define KPALAPDFBIN_FROMFLX_OFFSET UNITYSDK_OFFSET(0x15B88680)
#define KPALAPDFBIN_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x15B88700)
#define KPALAPDFBIN__CTOR_OFFSET UNITYSDK_OFFSET(0x15B88B80)

inline static constexpr unsigned int KPALAPDFBIN_TypeDefinitionIndex = 86457;

class KPALAPDFBIN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::BGIHPJJDENA*>* GBAPAPPDNHO; // 0x10
	::MoleMole::Config::DynamicInt* NIGGEGNOBNI; // 0x18
	::ONLKCNNAGKP OILDCPCNNGM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPALAPDFBIN__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KPALAPDFBIN_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KPALAPDFBIN_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KPALAPDFBIN_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KPALAPDFBIN_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
