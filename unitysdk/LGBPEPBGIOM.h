#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Animator; }
namespace UnityEngine { class GameObject; }

#define LGBPEPBGIOM_DEEICJLOBDM_OFFSET UNITYSDK_OFFSET(0x1AFC09A0)
#define LGBPEPBGIOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1AFC0DA0)

inline static constexpr unsigned int LGBPEPBGIOM_TypeDefinitionIndex = 50981;

class LGBPEPBGIOM : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGBPEPBGIOM__CTOR_OFFSET))(this);
	}

	::UnityEngine::Animator* DEEICJLOBDM(::UnityEngine::GameObject* FLMBHOFPEPN)
	{
		return ((::UnityEngine::Animator*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + LGBPEPBGIOM_DEEICJLOBDM_OFFSET))(this, FLMBHOFPEPN);
	}
};
