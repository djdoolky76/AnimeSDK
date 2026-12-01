#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FCIOBKGHAGO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1571CAF0)
#define FCIOBKGHAGO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1571CA90)
#define FCIOBKGHAGO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1571D000)
#define FCIOBKGHAGO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1571D080)
#define FCIOBKGHAGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1571D860)

inline static constexpr unsigned int FCIOBKGHAGO_TypeDefinitionIndex = 82806;

class FCIOBKGHAGO : public ::System::Object
{
public:
	::System::String* IBOIEHLLPLP; // 0x10
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* CNAMJHPOFCN; // 0x18
	::System::Int32 NJLPIDHJLMP; // 0x20
	::System::Boolean DNDMFHAOHEJ; // 0x24
	::System::Byte _padding0[0x3];
	::System::Int32 FOHFONFHKED; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCIOBKGHAGO__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FCIOBKGHAGO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FCIOBKGHAGO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FCIOBKGHAGO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FCIOBKGHAGO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
