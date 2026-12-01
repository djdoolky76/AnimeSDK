#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class RectTransform; }

#define BOEJIDDOIOH_KOKDDIMLHPE_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x1B571680)
#define BOEJIDDOIOH_KOKDDIMLHPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5717D0)

inline static constexpr unsigned int BOEJIDDOIOH_KOKDDIMLHPE_TypeDefinitionIndex = 85162;

class BOEJIDDOIOH_KOKDDIMLHPE : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::RectTransform* LEBCEKPEBMI; // 0x10
	::UnityEngine::RectTransform* ENOFJIBNCHA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOEJIDDOIOH_KOKDDIMLHPE__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BOEJIDDOIOH_KOKDDIMLHPE_FJGEODACLDF_OFFSET))(this);
	}
};
