#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class AFFNJBONFFB;
class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BGHEEEAPCHC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16A74880)
#define BGHEEEAPCHC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x16A74820)
#define BGHEEEAPCHC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16A745E0)
#define BGHEEEAPCHC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x16A74660)
#define BGHEEEAPCHC__CTOR_OFFSET UNITYSDK_OFFSET(0x16A74A30)

inline static constexpr unsigned int BGHEEEAPCHC_TypeDefinitionIndex = 71472;

class BGHEEEAPCHC : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::AFFNJBONFFB*>* DODHDJJFFMP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGHEEEAPCHC__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + BGHEEEAPCHC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGHEEEAPCHC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + BGHEEEAPCHC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + BGHEEEAPCHC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
