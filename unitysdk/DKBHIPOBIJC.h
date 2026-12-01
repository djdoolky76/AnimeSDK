#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define DKBHIPOBIJC_BNEOGDMKPOC_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define DKBHIPOBIJC__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int DKBHIPOBIJC_TypeDefinitionIndex = 35605;

struct alignas(8) DKBHIPOBIJC
{
	::System::String* ILGCCLCKLBP; // 0x10

	::System::Void _ctor(::System::String* ILGCCLCKLBP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DKBHIPOBIJC__CTOR_OFFSET))(this, ILGCCLCKLBP);
	}

	::System::String* BNEOGDMKPOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKBHIPOBIJC_BNEOGDMKPOC_OFFSET))(this);
	}
};
