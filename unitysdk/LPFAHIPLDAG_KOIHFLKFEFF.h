#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HDDFECNLIDH;

#define LPFAHIPLDAG_KOIHFLKFEFF_AJEEKJLJBFM_OFFSET UNITYSDK_OFFSET(0x1563E270)
#define LPFAHIPLDAG_KOIHFLKFEFF__CTOR_OFFSET UNITYSDK_OFFSET(0x1563E260)

inline static constexpr unsigned int LPFAHIPLDAG_KOIHFLKFEFF_TypeDefinitionIndex = 45697;

class LPFAHIPLDAG_KOIHFLKFEFF : public ::System::Object
{
public:
	::System::Int32 GIBBAOCHEIP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPFAHIPLDAG_KOIHFLKFEFF__CTOR_OFFSET))(this);
	}

	::System::Boolean AJEEKJLJBFM(::HDDFECNLIDH* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::HDDFECNLIDH*))((::PBYTE)hIl2Cpp + LPFAHIPLDAG_KOIHFLKFEFF_AJEEKJLJBFM_OFFSET))(this, FMFNCMCILOL);
	}
};
