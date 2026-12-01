#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class IACNNKJHIBM;
class LODKMMPEDHL;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FONPKOOGDNK_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x138806B0)
#define FONPKOOGDNK_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13880650)
#define FONPKOOGDNK_FROMFLX_OFFSET UNITYSDK_OFFSET(0x138802C0)
#define FONPKOOGDNK_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13880340)
#define FONPKOOGDNK__CTOR_OFFSET UNITYSDK_OFFSET(0x13880960)

inline static constexpr unsigned int FONPKOOGDNK_TypeDefinitionIndex = 77710;

class FONPKOOGDNK : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::IACNNKJHIBM*>* GEAPKAOAFJJ; // 0x10
	::System::Int32 JGEPCIMLLKM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FONPKOOGDNK__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + FONPKOOGDNK_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FONPKOOGDNK_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + FONPKOOGDNK_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + FONPKOOGDNK_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
