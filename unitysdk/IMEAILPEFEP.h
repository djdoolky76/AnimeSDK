#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
class MCMCOLAGFFI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define IMEAILPEFEP_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14D6F0E0)
#define IMEAILPEFEP_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14D6F080)
#define IMEAILPEFEP_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14D6ECA0)
#define IMEAILPEFEP_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14D6ED20)
#define IMEAILPEFEP__CTOR_OFFSET UNITYSDK_OFFSET(0x14D6F310)

inline static constexpr unsigned int IMEAILPEFEP_TypeDefinitionIndex = 39483;

class IMEAILPEFEP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MCMCOLAGFFI*>* PPOCHNGAFLK; // 0x10
	::System::String* OFDAIDEALKI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IMEAILPEFEP__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + IMEAILPEFEP_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IMEAILPEFEP_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + IMEAILPEFEP_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + IMEAILPEFEP_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
