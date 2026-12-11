#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Alloc.h"

namespace UnityEngine::UIElements::UIR { class BestFitAllocator_Block; }
namespace UnityEngine::UIElements::UIR { class BestFitAllocator_BlockPool; }

#define UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_ALLOCATE_OFFSET UNITYSDK_OFFSET(0x151FC7E0)
#define UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_BESTFITFINDAVAILABLEBLOCK_OFFSET UNITYSDK_OFFSET(0x151FC930)
#define UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_COALESCEBLOCKWITHPREVIOUS_OFFSET UNITYSDK_OFFSET(0x151FC590)
#define UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_FREE_OFFSET UNITYSDK_OFFSET(0x151FC3B0)
#define UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_GET_HIGHWATERMARK_OFFSET UNITYSDK_OFFSET(0x151FC3A0)
#define UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_GET_TOTALSIZE_OFFSET UNITYSDK_OFFSET(0x151FC7D0)
#define UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_SPLITBLOCK_OFFSET UNITYSDK_OFFSET(0x151FC6A0)
#define UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x151FC970)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int BestFitAllocator_TypeDefinitionIndex = 48751;

	class BestFitAllocator : public ::System::Object
	{
	public:
		::System::UInt32 _totalSize_k__BackingField; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::UIR::BestFitAllocator_Block* m_FirstBlock; // 0x18
		::UnityEngine::UIElements::UIR::BestFitAllocator_Block* m_FirstAvailableBlock; // 0x20
		::UnityEngine::UIElements::UIR::BestFitAllocator_BlockPool* m_BlockPool; // 0x28
		::System::UInt32 m_HighWatermark; // 0x30

		::System::Void _ctor(::System::UInt32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR__CTOR_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::System::UInt32 get_highWatermark()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_GET_HIGHWATERMARK_OFFSET))(this);
		}

		::System::Void Free(::UnityEngine::UIElements::UIR::Alloc B72322B7FCB54B20)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::Alloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_FREE_OFFSET))(this, B72322B7FCB54B20);
		}

		::System::Void SplitBlock(::UnityEngine::UIElements::UIR::BestFitAllocator_Block* F4CE6AF6A840A203, ::System::UInt32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::BestFitAllocator_Block*, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_SPLITBLOCK_OFFSET))(this, F4CE6AF6A840A203, F0C4195D45FF4AC5);
		}

		::System::UInt32 get_totalSize()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_GET_TOTALSIZE_OFFSET))(this);
		}

		::UnityEngine::UIElements::UIR::BestFitAllocator_Block* CoalesceBlockWithPrevious(::UnityEngine::UIElements::UIR::BestFitAllocator_Block* F4CE6AF6A840A203)
		{
			return ((::UnityEngine::UIElements::UIR::BestFitAllocator_Block*(*)(::PVOID, ::UnityEngine::UIElements::UIR::BestFitAllocator_Block*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_COALESCEBLOCKWITHPREVIOUS_OFFSET))(this, F4CE6AF6A840A203);
		}

		::UnityEngine::UIElements::UIR::Alloc Allocate(::System::UInt32 F0C4195D45FF4AC5)
		{
			return ((::UnityEngine::UIElements::UIR::Alloc(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_ALLOCATE_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::UnityEngine::UIElements::UIR::BestFitAllocator_Block* BestFitFindAvailableBlock(::System::UInt32 F0C4195D45FF4AC5)
		{
			return ((::UnityEngine::UIElements::UIR::BestFitAllocator_Block*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BESTFITALLOCATOR_BESTFITFINDAVAILABLEBLOCK_OFFSET))(this, F0C4195D45FF4AC5);
		}
	};
}
