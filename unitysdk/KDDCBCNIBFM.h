#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

#define KDDCBCNIBFM__CTOR_OFFSET UNITYSDK_OFFSET(0x18131160)

inline static constexpr unsigned int KDDCBCNIBFM_TypeDefinitionIndex = 39444;

class KDDCBCNIBFM : public ::System::EventArgs
{
public:
	::System::Int32 MFBJLOLOMLN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDDCBCNIBFM__CTOR_OFFSET))(this);
	}
};
