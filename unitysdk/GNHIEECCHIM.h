#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GNHIEECCHIM__CTOR_OFFSET UNITYSDK_OFFSET(0x17543210)

inline static constexpr unsigned int GNHIEECCHIM_TypeDefinitionIndex = 52257;

class GNHIEECCHIM : public ::System::Object
{
public:
	// static const ::System::Int32 AHKPIMCBBKI = 0x3; // 0x0
	// static const ::System::Int32 LLFDJNKAFNN = 0xC37A; // 0x0
	// static const ::System::Int32 GJBJDANAHFK = 0xC37B; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNHIEECCHIM__CTOR_OFFSET))(this);
	}
};
