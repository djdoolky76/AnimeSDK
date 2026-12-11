#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Alloc.h"

namespace UnityEngine::UIElements::UIR { class BestFitAllocator; }

#define UNITYENGINE_UIELEMENTS_UIR_GPUBUFFERALLOCATOR_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x15241600)
#define UNITYENGINE_UIELEMENTS_UIR_GPUBUFFERALLOCATOR_FREE_OFFSET UNITYSDK_OFFSET(0x15241480)
#define UNITYENGINE_UIELEMENTS_UIR_GPUBUFFERALLOCATOR_GET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x15241580)
#define UNITYENGINE_UIELEMENTS_UIR_GPUBUFFERALLOCATOR_HIGHLOWCOLLIDE_OFFSET UNITYSDK_OFFSET(0x152415C0)
#define UNITYENGINE_UIELEMENTS_UIR_GPUBUFFERALLOCATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x15241510)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int GPUBufferAllocator_TypeDefinitionIndex = 48938;

	class GPUBufferAllocator : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::UIR::BestFitAllocator* m_Low; // 0x10
		::UnityEngine::UIElements::UIR::BestFitAllocator* m_High; // 0x18

		::System::Void _ctor(::System::UInt32 EB77BF5F7B84434E)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GPUBUFFERALLOCATOR__CTOR_OFFSET))(this, EB77BF5F7B84434E);
		}

		::System::Void Free(::UnityEngine::UIElements::UIR::Alloc B72322B7FCB54B20)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::Alloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GPUBUFFERALLOCATOR_FREE_OFFSET))(this, B72322B7FCB54B20);
		}

		::System::Boolean get_isEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GPUBUFFERALLOCATOR_GET_ISEMPTY_OFFSET))(this);
		}

		::System::Boolean HighLowCollide()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GPUBUFFERALLOCATOR_HIGHLOWCOLLIDE_OFFSET))(this);
		}

		::UnityEngine::UIElements::UIR::Alloc Allocate(::System::UInt32 F0C4195D45FF4AC5, ::System::Boolean E45DBD4C5A3616F6)
		{
			return ((::UnityEngine::UIElements::UIR::Alloc(*)(::PVOID, ::System::UInt32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_GPUBUFFERALLOCATOR_ALLOCATE_OFFSET))(this, F0C4195D45FF4AC5, E45DBD4C5A3616F6);
		}
	};
}
