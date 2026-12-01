#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define ABCEBOHIDJJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x8746F0)
#define ABCEBOHIDJJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x874690)
#define ABCEBOHIDJJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x874600)
#define ABCEBOHIDJJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x874700)

inline static constexpr unsigned int ABCEBOHIDJJ_TypeDefinitionIndex = 64031;

struct alignas(8) ABCEBOHIDJJ
{
	::System::Int32 MJDFFJOIPLL; // 0x10
	::System::Int32 PANHJPOCALC; // 0x14
	::System::Collections::Generic::List_1<::System::Int32>* AHDAHFBPDLL; // 0x18

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ABCEBOHIDJJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ABCEBOHIDJJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ABCEBOHIDJJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ABCEBOHIDJJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
