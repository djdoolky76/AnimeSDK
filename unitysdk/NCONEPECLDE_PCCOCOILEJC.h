#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NCONEPECLDE_PCCOCOILEJC_AOKPPLMEABL_OFFSET UNITYSDK_OFFSET(0x1B1EE8C0)
#define NCONEPECLDE_PCCOCOILEJC__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1EE8B0)

inline static constexpr unsigned int NCONEPECLDE_PCCOCOILEJC_TypeDefinitionIndex = 63115;

class NCONEPECLDE_PCCOCOILEJC : public ::System::Object
{
public:
	::System::Int32 GFFMHPMPOKP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCONEPECLDE_PCCOCOILEJC__CTOR_OFFSET))(this);
	}

	::System::String* AOKPPLMEABL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCONEPECLDE_PCCOCOILEJC_AOKPPLMEABL_OFFSET))(this);
	}
};
