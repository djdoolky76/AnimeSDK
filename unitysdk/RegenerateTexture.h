#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Texture3D; }

#define REGENERATETEXTURE_REGENERATE_OFFSET UNITYSDK_OFFSET(0x9D70310)
#define REGENERATETEXTURE__CTOR_OFFSET UNITYSDK_OFFSET(0x9D703B0)

inline static constexpr unsigned int RegenerateTexture_TypeDefinitionIndex = 22934;

class RegenerateTexture : public ::UnityEngine::MonoBehaviour
{
public:
	::System::String* path; // 0x20
	::UnityEngine::Texture3D* tex; // 0x28
	::UnityEngine::ComputeShader* computeShader; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + REGENERATETEXTURE__CTOR_OFFSET))(this);
	}

	::System::Void Regenerate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + REGENERATETEXTURE_REGENERATE_OFFSET))(this);
	}
};
