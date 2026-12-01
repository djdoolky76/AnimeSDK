#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define CIFDONNKNDC_BEFORERECYCLE_OFFSET UNITYSDK_OFFSET(0x199E08B0)
#define CIFDONNKNDC_IJLDHJNLHLO_OFFSET UNITYSDK_OFFSET(0x199E0900)
#define CIFDONNKNDC__CTOR_OFFSET UNITYSDK_OFFSET(0x199E0970)

inline static constexpr unsigned int CIFDONNKNDC_TypeDefinitionIndex = 55008;

class CIFDONNKNDC : public ::System::Object
{
public:
	::System::String* BAEKJNEAODI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFDONNKNDC__CTOR_OFFSET))(this);
	}

	::System::Void BeforeRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFDONNKNDC_BEFORERECYCLE_OFFSET))(this);
	}

	::System::UInt32 IJLDHJNLHLO()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + CIFDONNKNDC_IJLDHJNLHLO_OFFSET))(this);
	}
};
