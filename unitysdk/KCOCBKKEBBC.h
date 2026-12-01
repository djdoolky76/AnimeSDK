#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ICMPDEKNMMN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define KCOCBKKEBBC_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x10B84C30)
#define KCOCBKKEBBC_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x10B84BD0)
#define KCOCBKKEBBC_FROMFLX_OFFSET UNITYSDK_OFFSET(0x10B847C0)
#define KCOCBKKEBBC_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x10B84840)
#define KCOCBKKEBBC__CTOR_OFFSET UNITYSDK_OFFSET(0x10B84E30)

inline static constexpr unsigned int KCOCBKKEBBC_TypeDefinitionIndex = 85672;

class KCOCBKKEBBC : public ::System::Object
{
public:
	::ICMPDEKNMMN DFDDPGJGCFF; // 0x10
	::System::String* IPFOHEBAIAI; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCOCBKKEBBC__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + KCOCBKKEBBC_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KCOCBKKEBBC_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + KCOCBKKEBBC_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + KCOCBKKEBBC_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
