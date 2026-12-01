#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace MoleMole { class UIAvatarGraphics; }

#define MCIADOOHEBK__CTOR_OFFSET UNITYSDK_OFFSET(0x11D5A040)

inline static constexpr unsigned int MCIADOOHEBK_TypeDefinitionIndex = 96636;

class MCIADOOHEBK : public ::System::Object
{
public:
	::MoleMole::UIAvatarGraphics* COEPAPOCENO; // 0x10
	::UnityEngine::Quaternion OOFPEKGENAO; // 0x18
	::UnityEngine::Vector2 PIFGPIKABKE; // 0x28
	::UnityEngine::Quaternion PCMAGNFKNHO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCIADOOHEBK__CTOR_OFFSET))(this);
	}
};
