#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }
namespace System { class String; }

#define OMJFHBMOOPP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x17A2B690)
#define OMJFHBMOOPP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x17A2B630)
#define OMJFHBMOOPP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x17A2B0B0)
#define OMJFHBMOOPP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x17A2B130)
#define OMJFHBMOOPP__CTOR_OFFSET UNITYSDK_OFFSET(0x17A2B900)

inline static constexpr unsigned int OMJFHBMOOPP_TypeDefinitionIndex = 72835;

class OMJFHBMOOPP : public ::System::Object
{
public:
	::System::String* NGPODGLHJCJ; // 0x10
	::MoleMole::Config::DynamicFloat* PHJMDAFLPPL; // 0x18
	::MoleMole::Config::DynamicFloat* AAJFPGMKOPB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJFHBMOOPP__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OMJFHBMOOPP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OMJFHBMOOPP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OMJFHBMOOPP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OMJFHBMOOPP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
