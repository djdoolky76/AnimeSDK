#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class UIRAtlasAllocator_AreaNode; }

#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1525C970)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1525C9B0)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE___C___CCTOR_B__9_0_OFFSET UNITYSDK_OFFSET(0x1525C9C0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIRAtlasAllocator_AreaNode___c_TypeDefinitionIndex = 49043;

	class UIRAtlasAllocator_AreaNode___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIRAtlasAllocator_AreaNode___c_TypeDefinitionIndex)->GetStaticField(0x2B440, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::UIRAtlasAllocator_AreaNode* __cctor_b__9_0()
		{
			return ((::UnityEngine::UIElements::UIRAtlasAllocator_AreaNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_AREANODE___C___CCTOR_B__9_0_OFFSET))(this);
		}
	};
}
