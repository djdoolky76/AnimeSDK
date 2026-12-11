#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x152C51E0)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x152C5220)
#define UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL___C___CCTOR_B__47_0_OFFSET UNITYSDK_OFFSET(0x152C5230)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int BaseRuntimePanel___c_TypeDefinitionIndex = 49226;

	class BaseRuntimePanel___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BaseRuntimePanel___c_TypeDefinitionIndex)->GetStaticField(0x2B770, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL___C__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 __cctor_b__47_0(::UnityEngine::Vector2 A1602CC9D020D358)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_BASERUNTIMEPANEL___C___CCTOR_B__47_0_OFFSET))(this, A1602CC9D020D358);
		}
	};
}
