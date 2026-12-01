#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class NapGPUInstancedRenderer; }

#define MONOEFFECTINSTANCERENDERER_RENDERBATCH_APPLYLOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x101C62F0)
#define MONOEFFECTINSTANCERENDERER_RENDERBATCH_CONFIGURERENDERER_OFFSET UNITYSDK_OFFSET(0x101C60A0)
#define MONOEFFECTINSTANCERENDERER_RENDERBATCH_GETSCRATCHFLOATARRAY_OFFSET UNITYSDK_OFFSET(0x101C6520)
#define MONOEFFECTINSTANCERENDERER_RENDERBATCH_GETSCRATCHVECTORARRAY_OFFSET UNITYSDK_OFFSET(0x101C6670)
#define MONOEFFECTINSTANCERENDERER_RENDERBATCH_SETACTIVE_OFFSET UNITYSDK_OFFSET(0x101C6370)
#define MONOEFFECTINSTANCERENDERER_RENDERBATCH__CTOR_OFFSET UNITYSDK_OFFSET(0x101C6090)

inline static constexpr unsigned int MonoEffectInstanceRenderer_RenderBatch_TypeDefinitionIndex = 27854;

class MonoEffectInstanceRenderer_RenderBatch : public ::System::Object
{
public:
	::Il2CppArray<::System::Single>* scratchFloatArray; // 0x10
	::Il2CppArray<::UnityEngine::Vector4>* scratchVectorArray; // 0x18
	::Il2CppArray<::UnityEngine::Matrix4x4>* worldMatrices; // 0x20
	::UnityEngine::NapGPUInstancedRenderer* instanceRenderer; // 0x28
	::System::Int32 count; // 0x30

	::System::Void _ctor(::UnityEngine::NapGPUInstancedRenderer* instanceRenderer)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::NapGPUInstancedRenderer*))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_RENDERBATCH__CTOR_OFFSET))(this, instanceRenderer);
	}

	::System::Void ConfigureRenderer(::UnityEngine::Mesh* mesh, ::UnityEngine::Material* material)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Mesh*, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_RENDERBATCH_CONFIGURERENDERER_OFFSET))(this, mesh, material);
	}

	::System::Void ApplyLocalBounds(::UnityEngine::Bounds bounds)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_RENDERBATCH_APPLYLOCALBOUNDS_OFFSET))(this, bounds);
	}

	::System::Void SetActive(::System::Boolean active)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_RENDERBATCH_SETACTIVE_OFFSET))(this, active);
	}

	::Il2CppArray<::System::Single>* GetScratchFloatArray(::System::Int32 size, ::System::Single val)
	{
		return ((::Il2CppArray<::System::Single>*(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_RENDERBATCH_GETSCRATCHFLOATARRAY_OFFSET))(this, size, val);
	}

	::Il2CppArray<::UnityEngine::Vector4>* GetScratchVectorArray(::System::Int32 size, ::UnityEngine::Vector4 val)
	{
		return ((::Il2CppArray<::UnityEngine::Vector4>*(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector4))((::PBYTE)hIl2Cpp + MONOEFFECTINSTANCERENDERER_RENDERBATCH_GETSCRATCHVECTORARRAY_OFFSET))(this, size, val);
	}
};
