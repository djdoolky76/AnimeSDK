#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFNMOPJFFGE_Config_CFPBAKELGCA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define IFNMOPJFFGE_CONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x15600420)

inline static constexpr unsigned int IFNMOPJFFGE_Config_TypeDefinitionIndex = 86207;

class IFNMOPJFFGE_Config : public ::System::Object
{
public:
	::IFNMOPJFFGE_Config_CFPBAKELGCA mode; // 0x10
	::UnityEngine::Vector2 yAngleRange; // 0x14
	::UnityEngine::Vector2 forceRange; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFNMOPJFFGE_CONFIG__CTOR_OFFSET))(this);
	}
};
