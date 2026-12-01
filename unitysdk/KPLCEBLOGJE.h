#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NPHDHBPGEDK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define KPLCEBLOGJE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x167FB0D0)
#define KPLCEBLOGJE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x167FB070)
#define KPLCEBLOGJE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x167FB370)
#define KPLCEBLOGJE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x167FB3F0)
#define KPLCEBLOGJE_HJEFNHPAMPJ_OFFSET UNITYSDK_OFFSET(0x167FB300)
#define KPLCEBLOGJE__CTOR_OFFSET UNITYSDK_OFFSET(0x167FB950)

inline static constexpr unsigned int KPLCEBLOGJE_TypeDefinitionIndex = 46368;

class KPLCEBLOGJE : public ::System::Object
{
public:
	::System::String* CEODEODJBCK; // 0x10
	::System::String* HJDEGFLCMGP; // 0x18
	::NPHDHBPGEDK IMEKNFOIBLI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLCEBLOGJE__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KPLCEBLOGJE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Void HJEFNHPAMPJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPLCEBLOGJE_HJEFNHPAMPJ_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KPLCEBLOGJE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KPLCEBLOGJE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KPLCEBLOGJE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
