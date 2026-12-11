#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::UIElements { class UIRAtlasAllocator_Row; }

#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1525C810)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1525C850)
#define UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW___C___CCTOR_B__21_0_OFFSET UNITYSDK_OFFSET(0x1525C860)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int UIRAtlasAllocator_Row___c_TypeDefinitionIndex = 49041;

	class UIRAtlasAllocator_Row___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIRAtlasAllocator_Row___c_TypeDefinitionIndex)->GetStaticField(0x2B450, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::UIRAtlasAllocator_Row* __cctor_b__21_0()
		{
			return ((::UnityEngine::UIElements::UIRAtlasAllocator_Row*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIRATLASALLOCATOR_ROW___C___CCTOR_B__21_0_OFFSET))(this);
		}
	};
}
