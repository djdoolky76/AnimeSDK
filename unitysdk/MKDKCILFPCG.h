#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JDGAEEBCDHC.h"
#include "unitysdk/KKHBMEPEHKA.h"

#define MKDKCILFPCG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x144DD3E0)
#define MKDKCILFPCG__CTOR_OFFSET UNITYSDK_OFFSET(0x144DD3F0)

inline static constexpr unsigned int MKDKCILFPCG_TypeDefinitionIndex = 96796;

class MKDKCILFPCG : public ::KKHBMEPEHKA
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDKCILFPCG__CTOR_OFFSET))(this);
	}

	::JDGAEEBCDHC get_Type()
	{
		return ((::JDGAEEBCDHC(*)(::PVOID))((::PBYTE)hIl2Cpp + MKDKCILFPCG_GET_TYPE_OFFSET))(this);
	}
};
