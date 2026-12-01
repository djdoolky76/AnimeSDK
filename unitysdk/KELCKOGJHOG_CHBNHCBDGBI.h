#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define KELCKOGJHOG_CHBNHCBDGBI_HEPNIBAAELO_OFFSET UNITYSDK_OFFSET(0x18136320)
#define KELCKOGJHOG_CHBNHCBDGBI__CTOR_OFFSET UNITYSDK_OFFSET(0x18136310)

inline static constexpr unsigned int KELCKOGJHOG_CHBNHCBDGBI_TypeDefinitionIndex = 82979;

class KELCKOGJHOG_CHBNHCBDGBI : public ::System::Object
{
public:
	::System::Int32 CHCHAJCAIFC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KELCKOGJHOG_CHBNHCBDGBI__CTOR_OFFSET))(this);
	}

	static ::KELCKOGJHOG_CHBNHCBDGBI* HEPNIBAAELO(::System::Int32 CPHJOACCOKO)
	{
		return ((::KELCKOGJHOG_CHBNHCBDGBI*(*)(::System::Int32))((::PBYTE)hIl2Cpp + KELCKOGJHOG_CHBNHCBDGBI_HEPNIBAAELO_OFFSET))(CPHJOACCOKO);
	}
};
