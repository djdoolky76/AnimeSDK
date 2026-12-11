#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class Gradient; }

#define GRADIENTGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB758CC0)

inline static constexpr unsigned int GradientGenerator_TypeDefinitionIndex = 8653;

class GradientGenerator : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 width; // 0x20
	::System::Int32 height; // 0x24
	::UnityEngine::Gradient* gradient; // 0x28
	::System::String* path; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GRADIENTGENERATOR__CTOR_OFFSET))(this);
	}
};
