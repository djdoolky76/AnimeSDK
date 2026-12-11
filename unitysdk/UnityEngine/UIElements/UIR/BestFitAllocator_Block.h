#pragma once
#include "unitysdk/unitysdk.h"

#define UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_BLOCK_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x151FC580)
#define UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_BLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x151FCC40)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int BestFitAllocator_Block_TypeDefinitionIndex = 48750;

	class BestFitAllocator_Block
	{
	public:
		::System::UInt32 start; // 0x18
		::System::UInt32 end; // 0x1C
		::UnityEngine::UIElements::UIR::BestFitAllocator_Block* prev; // 0x20
		::UnityEngine::UIElements::UIR::BestFitAllocator_Block* next; // 0x28
		::UnityEngine::UIElements::UIR::BestFitAllocator_Block* prevAvailable; // 0x30
		::UnityEngine::UIElements::UIR::BestFitAllocator_Block* nextAvailable; // 0x38
		::System::Boolean allocated; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_BLOCK__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_size()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_BLOCK_GET_SIZE_OFFSET))(this);
		}
	};
}
