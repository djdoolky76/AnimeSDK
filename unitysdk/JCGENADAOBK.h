#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Cameras { class OverShoulderCameraConfig; }
namespace MoleMole::Cameras { class ScopedOverShoulderCamera; }

#define JCGENADAOBK_BJLHBEMPLIM_OFFSET UNITYSDK_OFFSET(0x14D8A280)

inline static constexpr unsigned int JCGENADAOBK_TypeDefinitionIndex = 72819;

class JCGENADAOBK : public ::System::Object
{
public:
	static ::System::Void BJLHBEMPLIM(::MoleMole::EntityHandle GKLLGGAELNG, ::MoleMole::Cameras::OverShoulderCameraConfig* KGKPEAFMJNE, ::UnityEngine::Vector3 DACJOCNLBOB, ::MoleMole::Cameras::ScopedOverShoulderCamera*& LPCGOFLANME)
	{
		return ((::System::Void(*)(::MoleMole::EntityHandle, ::MoleMole::Cameras::OverShoulderCameraConfig*, ::UnityEngine::Vector3, ::MoleMole::Cameras::ScopedOverShoulderCamera*&))((::PBYTE)hIl2Cpp + JCGENADAOBK_BJLHBEMPLIM_OFFSET))(GKLLGGAELNG, KGKPEAFMJNE, DACJOCNLBOB, LPCGOFLANME);
	}
};
