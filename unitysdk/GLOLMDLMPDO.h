#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define GLOLMDLMPDO_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x7F4BA0)

inline static constexpr unsigned int GLOLMDLMPDO_TypeDefinitionIndex = 89730;

struct alignas(4) GLOLMDLMPDO
{
	::System::Int32 MEBKCMHGOGL; // 0x10
	::System::Int32 KMMKLLBMOMG; // 0x14
	::System::Int32 LOEJBDBEDKK; // 0x18
	::System::Int32 BKGPCFNFLJE; // 0x1C

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GLOLMDLMPDO_PFNHGPFCJCD_OFFSET))(this);
	}
};
