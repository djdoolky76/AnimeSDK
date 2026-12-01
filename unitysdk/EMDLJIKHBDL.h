#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class KDKBHMPJGIM;
class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EMDLJIKHBDL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1AC8B700)
#define EMDLJIKHBDL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1AC8B6A0)
#define EMDLJIKHBDL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1AC8B460)
#define EMDLJIKHBDL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1AC8B4E0)
#define EMDLJIKHBDL__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC8B8B0)

inline static constexpr unsigned int EMDLJIKHBDL_TypeDefinitionIndex = 59734;

class EMDLJIKHBDL : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KDKBHMPJGIM*>* ONDKECFOKOM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMDLJIKHBDL__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + EMDLJIKHBDL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EMDLJIKHBDL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + EMDLJIKHBDL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + EMDLJIKHBDL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
