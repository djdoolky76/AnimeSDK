#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::UIElements::UIR { class RenderChain; }

#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_RENDERCHAINSTATICINDEXALLOCATOR_ACCESSINDEX_OFFSET UNITYSDK_OFFSET(0x151E2A80)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_RENDERCHAINSTATICINDEXALLOCATOR_ALLOCATEINDEX_OFFSET UNITYSDK_OFFSET(0x151E3CF0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_RENDERCHAINSTATICINDEXALLOCATOR_FREEINDEX_OFFSET UNITYSDK_OFFSET(0x151DFDE0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_RENDERCHAINSTATICINDEXALLOCATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x151E4010)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int RenderChain_RenderChainStaticIndexAllocator_TypeDefinitionIndex = 48630;

	struct alignas(4) RenderChain_RenderChainStaticIndexAllocator
	{
		static ::System::Collections::Generic::List_1<::UnityEngine::UIElements::UIR::RenderChain*>** StaticGet_renderChains()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::UIElements::UIR::RenderChain*>**)Il2CppClass::FromTypeDefinitionIndex(RenderChain_RenderChainStaticIndexAllocator_TypeDefinitionIndex)->GetStaticField(0x2B090, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_RENDERCHAINSTATICINDEXALLOCATOR__CCTOR_OFFSET))();
		}

		static ::System::Int32 AllocateIndex(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67)
		{
			return ((::System::Int32(*)(::UnityEngine::UIElements::UIR::RenderChain*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_RENDERCHAINSTATICINDEXALLOCATOR_ALLOCATEINDEX_OFFSET))(EEA0F1466F7AEE67);
		}

		static ::System::Void FreeIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_RENDERCHAINSTATICINDEXALLOCATOR_FREEINDEX_OFFSET))(A49D34EC4D431153);
		}

		static ::UnityEngine::UIElements::UIR::RenderChain* AccessIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::UIElements::UIR::RenderChain*(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_RENDERCHAINSTATICINDEXALLOCATOR_ACCESSINDEX_OFFSET))(A49D34EC4D431153);
		}
	};
}
