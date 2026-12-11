#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Alloc.h"

namespace UnityEngine::UIElements::UIR { class Page; }

#define UNITYENGINE_UIELEMENTS_UIR_MESHHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x15307E60)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int MeshHandle_TypeDefinitionIndex = 49448;

	class MeshHandle
	{
	public:
		::UnityEngine::UIElements::UIR::Alloc allocVerts; // 0x18
		::UnityEngine::UIElements::UIR::Alloc allocIndices; // 0x30
		::System::UInt32 triangleCount; // 0x48
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::UIR::Page* allocPage; // 0x50
		::System::UInt32 allocTime; // 0x58
		::System::UInt32 updateAllocID; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_MESHHANDLE__CTOR_OFFSET))(this);
		}
	};
}
