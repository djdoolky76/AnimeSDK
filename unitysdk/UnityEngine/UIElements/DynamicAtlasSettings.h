#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/DynamicAtlasFilters.h"

namespace UnityEngine::UIElements { class DynamicAtlasCustomFilter; }

#define UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_GET_ACTIVEFILTERS_OFFSET UNITYSDK_OFFSET(0x151DE6D0)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_GET_CUSTOMFILTER_OFFSET UNITYSDK_OFFSET(0x151DE730)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_GET_DEFAULTFILTERS_OFFSET UNITYSDK_OFFSET(0x151DE6C0)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_GET_DEFAULTS_OFFSET UNITYSDK_OFFSET(0x151DE660)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_GET_MAXATLASSIZE_OFFSET UNITYSDK_OFFSET(0x151DE6E0)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_GET_MAXSUBTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0x151DE750)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_GET_MINATLASSIZE_OFFSET UNITYSDK_OFFSET(0x151DE6F0)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_SET_ACTIVEFILTERS_OFFSET UNITYSDK_OFFSET(0x151DE650)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_SET_CUSTOMFILTER_OFFSET UNITYSDK_OFFSET(0x151DE700)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_SET_MAXATLASSIZE_OFFSET UNITYSDK_OFFSET(0x151DE710)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_SET_MAXSUBTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0x151DE720)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_SET_MINATLASSIZE_OFFSET UNITYSDK_OFFSET(0x151DE740)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x151DE6B0)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DynamicAtlasSettings_TypeDefinitionIndex = 48627;

	class DynamicAtlasSettings : public ::System::Object
	{
	public:
		::System::Int32 m_MinAtlasSize; // 0x10
		::System::Int32 m_MaxAtlasSize; // 0x14
		::System::Int32 m_MaxSubTextureSize; // 0x18
		::UnityEngine::UIElements::DynamicAtlasFilters m_ActiveFilters; // 0x1C
		::UnityEngine::UIElements::DynamicAtlasCustomFilter* m_CustomFilter; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Void set_activeFilters(::UnityEngine::UIElements::DynamicAtlasFilters E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DynamicAtlasFilters))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_SET_ACTIVEFILTERS_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::UIElements::DynamicAtlasSettings* get_defaults()
		{
			return ((::UnityEngine::UIElements::DynamicAtlasSettings*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_GET_DEFAULTS_OFFSET))();
		}

		::UnityEngine::UIElements::DynamicAtlasFilters get_activeFilters()
		{
			return ((::UnityEngine::UIElements::DynamicAtlasFilters(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_GET_ACTIVEFILTERS_OFFSET))(this);
		}

		::System::Int32 get_maxAtlasSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_GET_MAXATLASSIZE_OFFSET))(this);
		}

		::System::Int32 get_minAtlasSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_GET_MINATLASSIZE_OFFSET))(this);
		}

		::System::Void set_customFilter(::UnityEngine::UIElements::DynamicAtlasCustomFilter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DynamicAtlasCustomFilter*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_SET_CUSTOMFILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_maxAtlasSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_SET_MAXATLASSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_maxSubTextureSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_SET_MAXSUBTEXTURESIZE_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::UIElements::DynamicAtlasFilters get_defaultFilters()
		{
			return ((::UnityEngine::UIElements::DynamicAtlasFilters(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_GET_DEFAULTFILTERS_OFFSET))();
		}

		::UnityEngine::UIElements::DynamicAtlasCustomFilter* get_customFilter()
		{
			return ((::UnityEngine::UIElements::DynamicAtlasCustomFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_GET_CUSTOMFILTER_OFFSET))(this);
		}

		::System::Void set_minAtlasSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_SET_MINATLASSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_maxSubTextureSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLASSETTINGS_GET_MAXSUBTEXTURESIZE_OFFSET))(this);
		}
	};
}
