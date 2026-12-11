#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Alloc.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace UnityEngine::UIElements::UIR { class Allocator2D_Row; }

#define UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_ALLOC2D__CTOR_OFFSET UNITYSDK_OFFSET(0x1527FEF0)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int Allocator2D_Alloc2D_TypeDefinitionIndex = 49155;

	struct alignas(8) Allocator2D_Alloc2D
	{
		::UnityEngine::RectInt rect; // 0x10
		::UnityEngine::UIElements::UIR::Allocator2D_Row* row; // 0x20
		::UnityEngine::UIElements::UIR::Alloc alloc; // 0x28

		::System::Void _ctor(::UnityEngine::UIElements::UIR::Allocator2D_Row* AE9AFA4C0B73C141, ::UnityEngine::UIElements::UIR::Alloc B72322B7FCB54B20, ::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::Allocator2D_Row*, ::UnityEngine::UIElements::UIR::Alloc, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_ALLOC2D__CTOR_OFFSET))(this, AE9AFA4C0B73C141, B72322B7FCB54B20, A3E33A54D93E6797, FD358CE667466C93);
		}
	};
}
