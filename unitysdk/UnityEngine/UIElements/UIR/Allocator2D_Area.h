#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace UnityEngine::UIElements::UIR { class BestFitAllocator; }

#define UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_AREA__CTOR_OFFSET UNITYSDK_OFFSET(0x152806C0)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int Allocator2D_Area_TypeDefinitionIndex = 49153;

	class Allocator2D_Area : public ::System::Object
	{
	public:
		::UnityEngine::RectInt rect; // 0x10
		::UnityEngine::UIElements::UIR::BestFitAllocator* allocator; // 0x20

		::System::Void _ctor(::UnityEngine::RectInt E06BE1C1951878ED)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_AREA__CTOR_OFFSET))(this, E06BE1C1951878ED);
		}
	};
}
