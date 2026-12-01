#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole { class SceneSoundPortalData; }

#define OMCBCJECDDM_GEAGMMGFAML_OFFSET UNITYSDK_OFFSET(0x143BB350)

inline static constexpr unsigned int OMCBCJECDDM_TypeDefinitionIndex = 49650;

class OMCBCJECDDM : public ::System::Object
{
public:
	static ::UnityEngine::Vector3 GEAGMMGFAML(::MoleMole::SceneSoundPortalData* KLHMLBJDPEE, ::UnityEngine::Vector3 MGGDCJKMBEP, ::UnityEngine::Vector3 KMNMBHBFMAD)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::SceneSoundPortalData*, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + OMCBCJECDDM_GEAGMMGFAML_OFFSET))(KLHMLBJDPEE, MGGDCJKMBEP, KMNMBHBFMAD);
	}
};
