#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Collider; }

#define LJDMLMGBIOA__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBE9D0)

inline static constexpr unsigned int LJDMLMGBIOA_TypeDefinitionIndex = 59670;

class LJDMLMGBIOA : public ::System::Object
{
public:
	::UnityEngine::Collider* LOECPOCHOEB; // 0x10
	::UnityEngine::Collider* BEOFPHCKMFG; // 0x18
	::System::Boolean EBIFOKKGGEG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJDMLMGBIOA__CTOR_OFFSET))(this);
	}
};
