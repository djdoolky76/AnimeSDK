#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMAAHGAPIGM.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define OJPPOFJODDM_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1503D310)
#define OJPPOFJODDM_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1503D2B0)
#define OJPPOFJODDM_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1503CE90)
#define OJPPOFJODDM_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1503CF10)
#define OJPPOFJODDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1503D520)

inline static constexpr unsigned int OJPPOFJODDM_TypeDefinitionIndex = 69382;

class OJPPOFJODDM : public ::System::Object
{
public:
	::System::String* IPFOHEBAIAI; // 0x10
	::IMAAHGAPIGM DFDDPGJGCFF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OJPPOFJODDM__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + OJPPOFJODDM_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OJPPOFJODDM_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + OJPPOFJODDM_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + OJPPOFJODDM_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
