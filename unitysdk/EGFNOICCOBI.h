#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HAIMDEDKGML.h"

#define EGFNOICCOBI_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x154C1870)
#define EGFNOICCOBI__CTOR_OFFSET UNITYSDK_OFFSET(0x154C1860)

inline static constexpr unsigned int EGFNOICCOBI_TypeDefinitionIndex = 47494;

class EGFNOICCOBI : public ::HAIMDEDKGML
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGFNOICCOBI__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::System::Int32 JIHDGCFLHGI, ::System::Int32 BBBGPMLAEJC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + EGFNOICCOBI_KBMCCJFGBFI_OFFSET))(this, JIHDGCFLHGI, BBBGPMLAEJC);
	}
};
