#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace UnityEngine::UIElements { template <typename T> class ObjectPool_1; }

#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE_ACQUIRE_OFFSET UNITYSDK_OFFSET(0x1525BD50)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE_ADDAFTER_OFFSET UNITYSDK_OFFSET(0x1525BE10)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE_RELEASE_OFFSET UNITYSDK_OFFSET(0x1525B780)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE_REMOVEFROMCHAIN_OFFSET UNITYSDK_OFFSET(0x1525B750)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1525C8A0)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE__CTOR_OFFSET UNITYSDK_OFFSET(0x1525C890)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIRAtlasAllocator_AreaNode_TypeDefinitionIndex = 49044;

	class UIRAtlasAllocator_AreaNode : public ::System::Object
	{
	public:
		static ::UnityEngine::UIElements::ObjectPool_1<::System::Object*>** StaticGet_s_Pool()
		{
			return (::UnityEngine::UIElements::ObjectPool_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(UIRAtlasAllocator_AreaNode_TypeDefinitionIndex)->GetStaticField(0x2B438, 2);
		}
		::UnityEngine::RectInt rect; // 0x10
		::UnityEngine::UIElements::UIRAtlasAllocator_AreaNode* previous; // 0x20
		::UnityEngine::UIElements::UIRAtlasAllocator_AreaNode* next; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE__CCTOR_OFFSET))();
		}

		static ::UnityEngine::UIElements::UIRAtlasAllocator_AreaNode* Acquire(::UnityEngine::RectInt E06BE1C1951878ED)
		{
			return ((::UnityEngine::UIElements::UIRAtlasAllocator_AreaNode*(*)(::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE_ACQUIRE_OFFSET))(E06BE1C1951878ED);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE_RELEASE_OFFSET))(this);
		}

		::System::Void RemoveFromChain()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE_REMOVEFROMCHAIN_OFFSET))(this);
		}

		::System::Void AddAfter(::UnityEngine::UIElements::UIRAtlasAllocator_AreaNode* F7ABEE4CFFBFE972)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIRAtlasAllocator_AreaNode*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE_ADDAFTER_OFFSET))(this, F7ABEE4CFFBFE972);
		}
	};
}
