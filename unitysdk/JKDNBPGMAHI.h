#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class MonoEffectPluginLaserLineRenderers; }

#define JKDNBPGMAHI_DFMOEPJAEOH_OFFSET UNITYSDK_OFFSET(0x1828BD90)
#define JKDNBPGMAHI_DGDODIIICLF_OFFSET UNITYSDK_OFFSET(0x1828B960)

inline static constexpr unsigned int JKDNBPGMAHI_TypeDefinitionIndex = 87151;

class JKDNBPGMAHI : public ::System::Object
{
public:
	static ::System::Void DGDODIIICLF(::MoleMole::MonoEffectPluginLaserLineRenderers* EMMCJLJJMEP)
	{
		return ((::System::Void(*)(::MoleMole::MonoEffectPluginLaserLineRenderers*))((::PBYTE)hIl2Cpp + JKDNBPGMAHI_DGDODIIICLF_OFFSET))(EMMCJLJJMEP);
	}

	static ::System::Void DFMOEPJAEOH(::MoleMole::MonoEffectPluginLaserLineRenderers* EMMCJLJJMEP, ::UnityEngine::Vector3 NHBBOFLBMJJ, ::UnityEngine::Vector3 MFCONKLJFCL)
	{
		return ((::System::Void(*)(::MoleMole::MonoEffectPluginLaserLineRenderers*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JKDNBPGMAHI_DFMOEPJAEOH_OFFSET))(EMMCJLJJMEP, NHBBOFLBMJJ, MFCONKLJFCL);
	}
};
