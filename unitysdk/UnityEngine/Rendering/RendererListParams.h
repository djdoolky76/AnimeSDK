#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Rendering/CullingResults.h"
#include "unitysdk/UnityEngine/Rendering/DrawingSettings.h"
#include "unitysdk/UnityEngine/Rendering/FilteringSettings.h"
#include "unitysdk/UnityEngine/Rendering/RenderStateBlock.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_RENDERERLISTPARAMS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1506AFF0)
#define UNITYENGINE_RENDERING_RENDERERLISTPARAMS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1506B100)
#define UNITYENGINE_RENDERING_RENDERERLISTPARAMS_EQUALS_OFFSET UNITYSDK_OFFSET(0x1506ACB0)
#define UNITYENGINE_RENDERING_RENDERERLISTPARAMS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1506AA60)
#define UNITYENGINE_RENDERING_RENDERERLISTPARAMS_GET_NUMSTATEBLOCKS_OFFSET UNITYSDK_OFFSET(0x1506AA40)
#define UNITYENGINE_RENDERING_RENDERERLISTPARAMS_GET_STATEBLOCKSPTR_OFFSET UNITYSDK_OFFSET(0x1506A680)
#define UNITYENGINE_RENDERING_RENDERERLISTPARAMS_GET_TAGSVALUEPTR_OFFSET UNITYSDK_OFFSET(0x1506AC90)
#define UNITYENGINE_RENDERING_RENDERERLISTPARAMS_VALIDATE_OFFSET UNITYSDK_OFFSET(0x1506A6A0)
#define UNITYENGINE_RENDERING_RENDERERLISTPARAMS__CCTOR_OFFSET UNITYSDK_OFFSET(0x1506AC70)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RendererListParams_TypeDefinitionIndex = 52390;

	struct alignas(8) RendererListParams
	{
		static ::UnityEngine::Rendering::RendererListParams* StaticGet_Invalid()
		{
			return (::UnityEngine::Rendering::RendererListParams*)Il2CppClass::FromTypeDefinitionIndex(RendererListParams_TypeDefinitionIndex)->GetStaticField(0xC748, 1);
		}
		::UnityEngine::Rendering::CullingResults cullingResults; // 0x10
		::UnityEngine::Rendering::DrawingSettings drawSettings; // 0x20
		::UnityEngine::Rendering::FilteringSettings filteringSettings; // 0xE4
		::UnityEngine::Rendering::ShaderTagId tagName; // 0xFC
		::System::Boolean isPassTagName; // 0x100
		::System::Byte _padding0[0x7];
		::System::Nullable_1<::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::ShaderTagId>> tagValues; // 0x108
		::System::Byte _padding1[0x10];
		::System::Nullable_1<::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::RenderStateBlock>> stateBlocks; // 0x120

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERLISTPARAMS__CCTOR_OFFSET))();
		}

		::System::IntPtr get_stateBlocksPtr()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERLISTPARAMS_GET_STATEBLOCKSPTR_OFFSET))(this);
		}

		::System::Void Validate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERLISTPARAMS_VALIDATE_OFFSET))(this);
		}

		::System::Int32 get_numStateBlocks()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERLISTPARAMS_GET_NUMSTATEBLOCKS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERLISTPARAMS_GETHASHCODE_OFFSET))(this);
		}

		::System::IntPtr get_tagsValuePtr()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERLISTPARAMS_GET_TAGSVALUEPTR_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::RendererListParams EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::RendererListParams))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERLISTPARAMS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERLISTPARAMS_DISPOSE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERLISTPARAMS_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
