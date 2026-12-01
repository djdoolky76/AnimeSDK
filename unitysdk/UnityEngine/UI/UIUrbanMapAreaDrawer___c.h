#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace System { template <typename T> class Comparison_1; }

#define UNITYENGINE_UI_UIURBANMAPAREADRAWER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16634AC0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER___C__COLLECTATLASSOURCES_B__94_0_OFFSET UNITYSDK_OFFSET(0x16634B10)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16634B00)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int UIUrbanMapAreaDrawer___c_TypeDefinitionIndex = 39470;

	class UIUrbanMapAreaDrawer___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer___c_TypeDefinitionIndex)->GetStaticField(0x4A5A0);
		}
		static ::System::Comparison_1<::UnityEngine::RectInt>** StaticGet___9__94_0()
		{
			return (::System::Comparison_1<::UnityEngine::RectInt>**)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer___c_TypeDefinitionIndex)->GetStaticField(0x4A5A8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _CollectAtlasSources_b__94_0(::UnityEngine::RectInt a, ::UnityEngine::RectInt b)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::RectInt, ::UnityEngine::RectInt))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER___C__COLLECTATLASSOURCES_B__94_0_OFFSET))(this, a, b);
		}
	};
}
