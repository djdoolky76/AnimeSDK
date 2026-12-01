#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OHEIMDOLFFE__CTOR_OFFSET UNITYSDK_OFFSET(0x17A19C30)

inline static constexpr unsigned int OHEIMDOLFFE_TypeDefinitionIndex = 39803;

class OHEIMDOLFFE : public ::System::Object
{
public:
	// static const ::System::Int32 GFLEDAIFBGF = 0x2710; // 0x0
	// static const ::System::Int32 PMGIEEMJHIM = 0x0; // 0x0
	// static const ::System::Int32 BELBHOHOMDC = -0x2710; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHEIMDOLFFE__CTOR_OFFSET))(this);
	}
};
