#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class RectTransform; }

#define BNOHDDFJGDC_AGLJBIMICJK_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x1D6777A0)
#define BNOHDDFJGDC_AGLJBIMICJK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6778F0)

inline static constexpr unsigned int BNOHDDFJGDC_AGLJBIMICJK_TypeDefinitionIndex = 78443;

class BNOHDDFJGDC_AGLJBIMICJK : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::RectTransform* OOMDHDCAADB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNOHDDFJGDC_AGLJBIMICJK__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNOHDDFJGDC_AGLJBIMICJK_FJGEODACLDF_OFFSET))(this);
	}
};
