#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

class GGHGAAEGOAM_FPKIDHJNILH;

#define GGHGAAEGOAM_PMGJNHHCMPH_PMGOLKJOKJB_OFFSET UNITYSDK_OFFSET(0x138BDC40)
#define GGHGAAEGOAM_PMGJNHHCMPH__CTOR_OFFSET UNITYSDK_OFFSET(0x138BDC30)

inline static constexpr unsigned int GGHGAAEGOAM_PMGJNHHCMPH_TypeDefinitionIndex = 46389;

class GGHGAAEGOAM_PMGJNHHCMPH : public ::System::Object
{
public:
	::GGHGAAEGOAM_FPKIDHJNILH* JOKIHLJDNPP; // 0x10
	::UnityEngine::Color IDAANGHIBMC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_PMGJNHHCMPH__CTOR_OFFSET))(this);
	}

	::UnityEngine::Color PMGOLKJOKJB()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + GGHGAAEGOAM_PMGJNHHCMPH_PMGOLKJOKJB_OFFSET))(this);
	}
};
