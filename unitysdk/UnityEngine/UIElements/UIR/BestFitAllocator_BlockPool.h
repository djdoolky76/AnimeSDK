#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::UIElements::UIR { class BestFitAllocator_Block; }

#define UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_BLOCKPOOL_CREATEBLOCK_OFFSET UNITYSDK_OFFSET(0x151FCC10)
#define UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_BLOCKPOOL_RESETBLOCK_OFFSET UNITYSDK_OFFSET(0x151FCC50)
#define UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_BLOCKPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x151FCB20)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int BestFitAllocator_BlockPool_TypeDefinitionIndex = 48749;

	class BestFitAllocator_BlockPool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_BLOCKPOOL__CTOR_OFFSET))(this);
		}

		static ::UnityEngine::UIElements::UIR::BestFitAllocator_Block* CreateBlock()
		{
			return ((::UnityEngine::UIElements::UIR::BestFitAllocator_Block*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_BLOCKPOOL_CREATEBLOCK_OFFSET))();
		}

		static ::System::Void ResetBlock(::UnityEngine::UIElements::UIR::BestFitAllocator_Block* F4CE6AF6A840A203)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::UIR::BestFitAllocator_Block*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_BLOCKPOOL_RESETBLOCK_OFFSET))(F4CE6AF6A840A203);
		}
	};
}
