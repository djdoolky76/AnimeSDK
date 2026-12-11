#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Alloc.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace System { class Object; }
namespace UnityEngine::UIElements::UIR { class Allocator2D_Area; }
namespace UnityEngine::UIElements::UIR { class BestFitAllocator; }
namespace UnityEngine::UIElements::UIR { template <typename T> class LinkedPool_1; }

#define UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_ROW_CREATE_OFFSET UNITYSDK_OFFSET(0x15280930)
#define UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_ROW_RESET_OFFSET UNITYSDK_OFFSET(0x15280970)
#define UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_ROW__CCTOR_OFFSET UNITYSDK_OFFSET(0x152809A0)
#define UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_ROW__CTOR_OFFSET UNITYSDK_OFFSET(0x15280960)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int Allocator2D_Row_TypeDefinitionIndex = 49154;

	class Allocator2D_Row
	{
	public:
		static ::UnityEngine::UIElements::UIR::LinkedPool_1<::System::Object*>** StaticGet_pool()
		{
			return (::UnityEngine::UIElements::UIR::LinkedPool_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(Allocator2D_Row_TypeDefinitionIndex)->GetStaticField(0x2B670, 2);
		}
		::UnityEngine::RectInt rect; // 0x18
		::UnityEngine::UIElements::UIR::Allocator2D_Area* area; // 0x28
		::UnityEngine::UIElements::UIR::BestFitAllocator* allocator; // 0x30
		::UnityEngine::UIElements::UIR::Alloc alloc; // 0x38
		::UnityEngine::UIElements::UIR::Allocator2D_Row* next; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_ROW__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_ROW__CCTOR_OFFSET))();
		}

		static ::UnityEngine::UIElements::UIR::Allocator2D_Row* Create()
		{
			return ((::UnityEngine::UIElements::UIR::Allocator2D_Row*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_ROW_CREATE_OFFSET))();
		}

		static ::System::Void Reset(::UnityEngine::UIElements::UIR::Allocator2D_Row* AE9AFA4C0B73C141)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::UIR::Allocator2D_Row*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_ALLOCATOR2D_ROW_RESET_OFFSET))(AE9AFA4C0B73C141);
		}
	};
}
