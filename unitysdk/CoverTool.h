#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define COVERTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xB519360)

inline static constexpr unsigned int CoverTool_TypeDefinitionIndex = 7769;

class CoverTool : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COVERTOOL__CTOR_OFFSET))(this);
	}
};
