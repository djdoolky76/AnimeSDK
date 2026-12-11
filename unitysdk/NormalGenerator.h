#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Texture2D; }

#define NORMALGENERATOR_UPDATE_OFFSET UNITYSDK_OFFSET(0xA80BE50)
#define NORMALGENERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA80C630)

inline static constexpr unsigned int NormalGenerator_TypeDefinitionIndex = 3076;

class NormalGenerator : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Int32 width; // 0x20
	::System::Int32 height; // 0x24
	::UnityEngine::AnimationCurve* curve; // 0x28
	::System::String* path; // 0x30
	::UnityEngine::Texture2D* debugTex; // 0x38
	::System::Single debugTile; // 0x40
	::System::Single debugOffset; // 0x44
	::System::Int32 debugLoop; // 0x48
	::System::Single debugSpan; // 0x4C
	::System::Single debugLength; // 0x50
	::System::Boolean drawDebug; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NORMALGENERATOR__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NORMALGENERATOR_UPDATE_OFFSET))(this);
	}
};
