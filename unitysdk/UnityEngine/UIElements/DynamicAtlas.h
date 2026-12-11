#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/AtlasBase.h"
#include "unitysdk/UnityEngine/UIElements/DynamicAtlasFilters.h"
#include "unitysdk/UnityEngine/ColorSpace.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/TextureFormat.h"
#include "unitysdk/UnityEngine/UIElements/TextureId.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::UIElements { class DynamicAtlasCustomFilter; }
namespace UnityEngine::UIElements { class DynamicAtlasPage; }
namespace UnityEngine::UIElements { class IPanel; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_DESTROYPAGES_OFFSET UNITYSDK_OFFSET(0x15242650)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_GET_DEFAULTFILTERS_OFFSET UNITYSDK_OFFSET(0x15242EE0)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x15242520)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_GET_MAXSUBTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0x15242810)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_INITPAGES_OFFSET UNITYSDK_OFFSET(0x15242540)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_ISTEXTUREFORMATSUPPORTED_OFFSET UNITYSDK_OFFSET(0x15242EC0)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_ISTEXTUREVALID_OFFSET UNITYSDK_OFFSET(0x15242D70)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_ONASSIGNEDTOPANEL_OFFSET UNITYSDK_OFFSET(0x15242750)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_ONREMOVEDFROMPANEL_OFFSET UNITYSDK_OFFSET(0x15242A40)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_ONUPDATEDYNAMICTEXTURES_OFFSET UNITYSDK_OFFSET(0x15242EF0)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_RESET_OFFSET UNITYSDK_OFFSET(0x15242820)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_RETURNATLAS_OFFSET UNITYSDK_OFFSET(0x15242B90)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_SET_ACTIVEFILTERS_OFFSET UNITYSDK_OFFSET(0x15242730)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_SET_CUSTOMFILTER_OFFSET UNITYSDK_OFFSET(0x15242FD0)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_SET_MAXATLASSIZE_OFFSET UNITYSDK_OFFSET(0x15242630)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_SET_MAXSUBTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0x15242040)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_SET_MINATLASSIZE_OFFSET UNITYSDK_OFFSET(0x15242D50)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS_TRYGETATLAS_OFFSET UNITYSDK_OFFSET(0x15242060)
#define UNITYENGINE_UIELEMENTS_DYNAMICATLAS__CTOR_OFFSET UNITYSDK_OFFSET(0x15243040)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int DynamicAtlas_TypeDefinitionIndex = 48946;

	class DynamicAtlas : public ::UnityEngine::UIElements::AtlasBase
	{
	public:
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Texture*, ::System::Object*>* m_Database; // 0x18
		::UnityEngine::UIElements::DynamicAtlasPage* m_PointPage; // 0x20
		::UnityEngine::UIElements::DynamicAtlasPage* m_BilinearPage; // 0x28
		::UnityEngine::ColorSpace m_ColorSpace; // 0x30
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::IPanel*>* m_Panels; // 0x38
		::System::Int32 m_MinAtlasSize; // 0x40
		::System::Int32 m_MaxAtlasSize; // 0x44
		::System::Int32 m_MaxSubTextureSize; // 0x48
		::UnityEngine::UIElements::DynamicAtlasFilters m_ActiveFilters; // 0x4C
		::UnityEngine::UIElements::DynamicAtlasCustomFilter* m_CustomFilter; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS__CTOR_OFFSET))(this);
		}

		::System::Void set_maxSubTextureSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_SET_MAXSUBTEXTURESIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryGetAtlas(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::Texture2D* FB7E3A88246FD4A5, ::UnityEngine::UIElements::TextureId& AB52526FB1C5BADF, ::UnityEngine::RectInt& F19AD2B43098B4D2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Texture2D*, ::UnityEngine::UIElements::TextureId&, ::UnityEngine::RectInt&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_TRYGETATLAS_OFFSET))(this, F0C4ECA279DECEFD, FB7E3A88246FD4A5, AB52526FB1C5BADF, F19AD2B43098B4D2);
		}

		::System::Void set_maxAtlasSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_SET_MAXATLASSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DestroyPages()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_DESTROYPAGES_OFFSET))(this);
		}

		::System::Void set_activeFilters(::UnityEngine::UIElements::DynamicAtlasFilters E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DynamicAtlasFilters))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_SET_ACTIVEFILTERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_isInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_GET_ISINITIALIZED_OFFSET))(this);
		}

		::System::Void InitPages()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_INITPAGES_OFFSET))(this);
		}

		::System::Void OnAssignedToPanel(::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_ONASSIGNEDTOPANEL_OFFSET))(this, F67408ECACB668A2);
		}

		::System::Int32 get_maxSubTextureSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_GET_MAXSUBTEXTURESIZE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_RESET_OFFSET))(this);
		}

		::System::Void OnRemovedFromPanel(::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_ONREMOVEDFROMPANEL_OFFSET))(this, F67408ECACB668A2);
		}

		::System::Void ReturnAtlas(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::Texture2D* FB7E3A88246FD4A5, ::UnityEngine::UIElements::TextureId AB52526FB1C5BADF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Texture2D*, ::UnityEngine::UIElements::TextureId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_RETURNATLAS_OFFSET))(this, F0C4ECA279DECEFD, FB7E3A88246FD4A5, AB52526FB1C5BADF);
		}

		::System::Void set_minAtlasSize(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_SET_MINATLASSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsTextureValid(::UnityEngine::Texture2D* B8D498C47B287F78, ::UnityEngine::FilterMode AA0BEA912D0DAD1F)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Texture2D*, ::UnityEngine::FilterMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_ISTEXTUREVALID_OFFSET))(this, B8D498C47B287F78, AA0BEA912D0DAD1F);
		}

		static ::UnityEngine::UIElements::DynamicAtlasFilters get_defaultFilters()
		{
			return ((::UnityEngine::UIElements::DynamicAtlasFilters(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_GET_DEFAULTFILTERS_OFFSET))();
		}

		::System::Void OnUpdateDynamicTextures(::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_ONUPDATEDYNAMICTEXTURES_OFFSET))(this, F67408ECACB668A2);
		}

		::System::Void set_customFilter(::UnityEngine::UIElements::DynamicAtlasCustomFilter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DynamicAtlasCustomFilter*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_SET_CUSTOMFILTER_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean IsTextureFormatSupported(::UnityEngine::TextureFormat FE25F91B8C8E97FF)
		{
			return ((::System::Boolean(*)(::UnityEngine::TextureFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_DYNAMICATLAS_ISTEXTUREFORMATSUPPORTED_OFFSET))(FE25F91B8C8E97FF);
		}
	};
}
