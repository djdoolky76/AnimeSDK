#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkTriggerBase.h"

namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }

#define AKTRIGGEREXIT_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x6188DE0)
#define AKTRIGGEREXIT__CTOR_OFFSET UNITYSDK_OFFSET(0x6188FA0)

inline static constexpr unsigned int AkTriggerExit_TypeDefinitionIndex = 60256;

class AkTriggerExit : public ::AkTriggerBase
{
public:
	::UnityEngine::GameObject* triggerObject; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKTRIGGEREXIT__CTOR_OFFSET))(this);
	}

	::System::Void OnTriggerExit(::UnityEngine::Collider* EB224F1D97BAC582)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + AKTRIGGEREXIT_ONTRIGGEREXIT_OFFSET))(this, EB224F1D97BAC582);
	}
};
