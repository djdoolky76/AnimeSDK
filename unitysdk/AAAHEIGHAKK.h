#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MHFCDJAEMAG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AAAHEIGHAKK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1468BEE0)
#define AAAHEIGHAKK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1468BE80)
#define AAAHEIGHAKK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1468BAD0)
#define AAAHEIGHAKK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1468BB50)
#define AAAHEIGHAKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1468C0F0)

inline static constexpr unsigned int AAAHEIGHAKK_TypeDefinitionIndex = 40130;

class AAAHEIGHAKK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MHFCDJAEMAG*>* HOOEBENMOGL; // 0x10
	::System::String* DJJJDAMHBGJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAAHEIGHAKK__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AAAHEIGHAKK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AAAHEIGHAKK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AAAHEIGHAKK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AAAHEIGHAKK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
