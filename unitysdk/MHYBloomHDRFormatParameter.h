#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHYBloomHDRFormat.h"

#define MHYBLOOMHDRFORMATPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D3D770)

inline static constexpr unsigned int MHYBloomHDRFormatParameter_TypeDefinitionIndex = 47305;

class MHYBloomHDRFormatParameter
{
public:
	::System::Void _ctor(::MHYBloomHDRFormat E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
	{
		return ((::System::Void(*)(::PVOID, ::MHYBloomHDRFormat, ::System::Boolean))((::PBYTE)hIl2Cpp + MHYBLOOMHDRFORMATPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
	}
};
