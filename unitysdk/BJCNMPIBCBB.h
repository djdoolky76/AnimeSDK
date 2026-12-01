#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define BJCNMPIBCBB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1B5642B0)
#define BJCNMPIBCBB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1B564250)
#define BJCNMPIBCBB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1B564700)
#define BJCNMPIBCBB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1B564780)
#define BJCNMPIBCBB__CTOR_OFFSET UNITYSDK_OFFSET(0x1B564C60)

inline static constexpr unsigned int BJCNMPIBCBB_TypeDefinitionIndex = 40913;

class BJCNMPIBCBB : public ::System::Object
{
public:
	::Il2CppArray<::System::Int32>* ENGHFCNIJNE; // 0x10
	::Il2CppArray<::System::String*>* JFPHDBFNINI; // 0x18
	::System::Boolean HMHGDJJCJCA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJCNMPIBCBB__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BJCNMPIBCBB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BJCNMPIBCBB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BJCNMPIBCBB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BJCNMPIBCBB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
