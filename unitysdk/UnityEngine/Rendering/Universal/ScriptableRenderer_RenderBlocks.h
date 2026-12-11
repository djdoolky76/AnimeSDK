#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderer_RenderBlocks_BlockRange.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderPass; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RENDERBLOCKS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DAF740)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RENDERBLOCKS_FILLBLOCKRANGES_OFFSET UNITYSDK_OFFSET(0x14DAF650)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RENDERBLOCKS_GETLENGTH_OFFSET UNITYSDK_OFFSET(0x14DAF810)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RENDERBLOCKS_GETRANGE_OFFSET UNITYSDK_OFFSET(0x14DAEEC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RENDERBLOCKS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DAF490)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScriptableRenderer_RenderBlocks_TypeDefinitionIndex = 47620;

	struct alignas(8) ScriptableRenderer_RenderBlocks
	{
		::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::Universal::RenderPassEvent> m_BlockEventLimits; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> m_BlockRanges; // 0x20
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> m_BlockRangeLengths; // 0x30

		::System::Void _ctor(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ScriptableRenderPass*>* E10FF3A531B5B299)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ScriptableRenderPass*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RENDERBLOCKS__CTOR_OFFSET))(this, E10FF3A531B5B299);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RENDERBLOCKS_DISPOSE_OFFSET))(this);
		}

		::System::Void FillBlockRanges(::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ScriptableRenderPass*>* E10FF3A531B5B299)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::ScriptableRenderPass*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RENDERBLOCKS_FILLBLOCKRANGES_OFFSET))(this, E10FF3A531B5B299);
		}

		::System::Int32 GetLength(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RENDERBLOCKS_GETLENGTH_OFFSET))(this, A49D34EC4D431153);
		}

		::UnityEngine::Rendering::Universal::ScriptableRenderer_RenderBlocks_BlockRange GetRange(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Rendering::Universal::ScriptableRenderer_RenderBlocks_BlockRange(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCRIPTABLERENDERER_RENDERBLOCKS_GETRANGE_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
