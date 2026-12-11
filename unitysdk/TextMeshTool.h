#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Shader; }

#define TEXTMESHTOOL_GETPROPERSHADER_OFFSET UNITYSDK_OFFSET(0xB1FBB00)
#define TEXTMESHTOOL_REPLACESHADER_OFFSET UNITYSDK_OFFSET(0xB1FB8E0)
#define TEXTMESHTOOL_START_OFFSET UNITYSDK_OFFSET(0xB1FBD30)
#define TEXTMESHTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xB1FBD10)

inline static constexpr unsigned int TextMeshTool_TypeDefinitionIndex = 6686;

class TextMeshTool : public ::UnityEngine::MonoBehaviour
{
public:
	// static const ::System::String* ShaderName; // 0x0
	::UnityEngine::MeshRenderer* meshRenderer; // 0x20
	::System::Int32 cullMode; // 0x28
	::System::Int32 zTest; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TEXTMESHTOOL__CTOR_OFFSET))(this);
	}

	::System::Void ReplaceShader()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TEXTMESHTOOL_REPLACESHADER_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TEXTMESHTOOL_START_OFFSET))(this);
	}

	::UnityEngine::Shader* GetProperShader()
	{
		return ((::UnityEngine::Shader*(*)(::PVOID))((::PBYTE)hIl2Cpp + TEXTMESHTOOL_GETPROPERSHADER_OFFSET))(this);
	}
};
