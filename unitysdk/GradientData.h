#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture2D; }

#define GRADIENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA562130)

inline static constexpr unsigned int GradientData_TypeDefinitionIndex = 25282;

class GradientData : public ::System::Object
{
public:
	::UnityEngine::Gradient* gradient; // 0x10
	::System::Single rotation; // 0x18
	::System::Single scale; // 0x1C
	::UnityEngine::Texture2D* gradientTexture; // 0x20
	::UnityEngine::Material* templateMaterial; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GRADIENTDATA__CTOR_OFFSET))(this);
	}
};
