#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/UIElements/DynamicAtlasFilters.h"

namespace System { class Object; }
namespace UnityEngine { class Texture2D; }

#define UNITYENGINE_UIELEMENTS_DYNAMICATLASCUSTOMFILTER_INVOKE_OFFSET UNITYSDK_OFFSET(0x152021E0)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASCUSTOMFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x152021F0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DynamicAtlasCustomFilter_TypeDefinitionIndex = 48769;

	class DynamicAtlasCustomFilter : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASCUSTOMFILTER__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Boolean Invoke(::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::UIElements::DynamicAtlasFilters& A2347007286C0224)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Texture2D*, ::UnityEngine::UIElements::DynamicAtlasFilters&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASCUSTOMFILTER_INVOKE_OFFSET))(this, B8D498C47B287F78, A2347007286C0224);
		}
	};
}
