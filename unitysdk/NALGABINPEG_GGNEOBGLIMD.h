#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define NALGABINPEG_GGNEOBGLIMD_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x140BBE90)
#define NALGABINPEG_GGNEOBGLIMD__CTOR_OFFSET UNITYSDK_OFFSET(0x140BBFE0)

inline static constexpr unsigned int NALGABINPEG_GGNEOBGLIMD_TypeDefinitionIndex = 72116;

class NALGABINPEG_GGNEOBGLIMD : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* EOENMCFOEOH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NALGABINPEG_GGNEOBGLIMD__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NALGABINPEG_GGNEOBGLIMD_FJGEODACLDF_OFFSET))(this);
	}
};
