#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/ReflectionProbeDebugTool_B95BA166FA66EE9A.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class ReflectionProbe; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Shader; }

#define REFLECTIONPROBEDEBUGTOOL_DRAWDEBUG_OFFSET UNITYSDK_OFFSET(0xCCE8EE0)
#define REFLECTIONPROBEDEBUGTOOL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCCEA500)
#define REFLECTIONPROBEDEBUGTOOL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCCEA3C0)
#define REFLECTIONPROBEDEBUGTOOL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCCEA230)
#define REFLECTIONPROBEDEBUGTOOL__CCTOR_OFFSET UNITYSDK_OFFSET(0xCCEA130)
#define REFLECTIONPROBEDEBUGTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xCCEA9C0)
#define REFLECTIONPROBEDEBUGTOOL__DRAWDEBUG_G__CALCULATECUBEMAPDEBUGRECT_12_0_OFFSET UNITYSDK_OFFSET(0xCCE9FC0)

inline static constexpr unsigned int ReflectionProbeDebugTool_TypeDefinitionIndex = 16036;

class ReflectionProbeDebugTool : public ::UnityEngine::MonoBehaviour
{
public:
	static ::Il2CppArray<::UnityEngine::Vector2>** StaticGet_k_cubemapFaceOffsets()
	{
		return (::Il2CppArray<::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(ReflectionProbeDebugTool_TypeDefinitionIndex)->GetStaticField(0x10198, 2);
	}
	::UnityEngine::Shader* shader; // 0x20
	::System::Single scale; // 0x28
	::System::Boolean freezeWhenNan; // 0x2C
	::System::Byte _padding0[0x3];
	::UnityEngine::ReflectionProbe* _probe; // 0x30
	::UnityEngine::Material* _material; // 0x38
	::Il2CppArray<::UnityEngine::RenderTexture*>* _rt0s; // 0x40
	::System::Boolean _hasNaN; // 0x48

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + REFLECTIONPROBEDEBUGTOOL__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + REFLECTIONPROBEDEBUGTOOL__CTOR_OFFSET))(this);
	}

	::System::Void DrawDebug(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Camera* F5E5245F24835D14)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + REFLECTIONPROBEDEBUGTOOL_DRAWDEBUG_OFFSET))(this, EFF8DE3240CAF48C, F5E5245F24835D14);
	}

	static ::UnityEngine::Vector4 _DrawDebug_g__CalculateCubemapDebugRect_12_0(::System::Int32 E33D51F6DC48CDCC, ::System::Single BE6B880A8A179B1B, ::ReflectionProbeDebugTool_B95BA166FA66EE9A& param_2)
	{
		return ((::UnityEngine::Vector4(*)(::System::Int32, ::System::Single, ::ReflectionProbeDebugTool_B95BA166FA66EE9A&))((::PBYTE)hIl2Cpp + REFLECTIONPROBEDEBUGTOOL__DRAWDEBUG_G__CALCULATECUBEMAPDEBUGRECT_12_0_OFFSET))(E33D51F6DC48CDCC, BE6B880A8A179B1B, param_2);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + REFLECTIONPROBEDEBUGTOOL_ONENABLE_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + REFLECTIONPROBEDEBUGTOOL_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + REFLECTIONPROBEDEBUGTOOL_ONDESTROY_OFFSET))(this);
	}
};
