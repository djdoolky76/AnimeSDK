#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Playables/PlayableBehaviour.h"

namespace Cinemachine { class CinemachineVirtualCameraBase; }

#define AHIHCBDKEAF_JGJAKAFHLCD_OFFSET UNITYSDK_OFFSET(0x146B1440)
#define AHIHCBDKEAF__CTOR_OFFSET UNITYSDK_OFFSET(0x146B1430)

inline static constexpr unsigned int AHIHCBDKEAF_TypeDefinitionIndex = 57797;

class AHIHCBDKEAF : public ::UnityEngine::Playables::PlayableBehaviour
{
public:
	::Cinemachine::CinemachineVirtualCameraBase* NFBEKPPGLHH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIHCBDKEAF__CTOR_OFFSET))(this);
	}

	::System::Boolean JGJAKAFHLCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AHIHCBDKEAF_JGJAKAFHLCD_OFFSET))(this);
	}
};
