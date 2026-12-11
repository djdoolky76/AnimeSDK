#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/TextureId.h"
#include "unitysdk/UnityEngine/RectInt.h"

namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::UIElements { class IPanel; }
namespace UnityEngine::UIElements { class TextureRegistry; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_ATLASBASE_INVOKEASSIGNEDTOPANEL_OFFSET UNITYSDK_OFFSET(0x152044F0)
#define UNITYENGINE_UIELEMENTS_ATLASBASE_INVOKEREMOVEDFROMPANEL_OFFSET UNITYSDK_OFFSET(0x15204510)
#define UNITYENGINE_UIELEMENTS_ATLASBASE_INVOKEUPDATEDYNAMICTEXTURES_OFFSET UNITYSDK_OFFSET(0x151E2200)
#define UNITYENGINE_UIELEMENTS_ATLASBASE_ONASSIGNEDTOPANEL_OFFSET UNITYSDK_OFFSET(0x152044E0)
#define UNITYENGINE_UIELEMENTS_ATLASBASE_ONREMOVEDFROMPANEL_OFFSET UNITYSDK_OFFSET(0x152044C0)
#define UNITYENGINE_UIELEMENTS_ATLASBASE_ONUPDATEDYNAMICTEXTURES_OFFSET UNITYSDK_OFFSET(0x152044D0)
#define UNITYENGINE_UIELEMENTS_ATLASBASE_REPAINTTEXTUREDELEMENTS_OFFSET UNITYSDK_OFFSET(0x152045D0)
#define UNITYENGINE_UIELEMENTS_ATLASBASE_RESET_OFFSET UNITYSDK_OFFSET(0x152046E0)
#define UNITYENGINE_UIELEMENTS_ATLASBASE_RETURNATLAS_OFFSET UNITYSDK_OFFSET(0x15204670)
#define UNITYENGINE_UIELEMENTS_ATLASBASE_SETDYNAMICTEXTURE_OFFSET UNITYSDK_OFFSET(0x152046F0)
#define UNITYENGINE_UIELEMENTS_ATLASBASE_TRYGETATLAS_OFFSET UNITYSDK_OFFSET(0x15204680)
#define UNITYENGINE_UIELEMENTS_ATLASBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x15204530)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int AtlasBase_TypeDefinitionIndex = 48784;

	class AtlasBase : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::TextureRegistry* textureRegistry; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ATLASBASE__CTOR_OFFSET))(this);
		}

		::System::Void OnRemovedFromPanel(::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ATLASBASE_ONREMOVEDFROMPANEL_OFFSET))(this, F67408ECACB668A2);
		}

		::System::Void OnUpdateDynamicTextures(::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ATLASBASE_ONUPDATEDYNAMICTEXTURES_OFFSET))(this, F67408ECACB668A2);
		}

		::System::Void OnAssignedToPanel(::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ATLASBASE_ONASSIGNEDTOPANEL_OFFSET))(this, F67408ECACB668A2);
		}

		::System::Void InvokeAssignedToPanel(::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ATLASBASE_INVOKEASSIGNEDTOPANEL_OFFSET))(this, F67408ECACB668A2);
		}

		::System::Void InvokeRemovedFromPanel(::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ATLASBASE_INVOKEREMOVEDFROMPANEL_OFFSET))(this, F67408ECACB668A2);
		}

		static ::System::Void RepaintTexturedElements(::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ATLASBASE_REPAINTTEXTUREDELEMENTS_OFFSET))(F67408ECACB668A2);
		}

		::System::Void ReturnAtlas(::UnityEngine::UIElements::VisualElement* B3A520062982CAA4, ::UnityEngine::Texture2D* FB7E3A88246FD4A5, ::UnityEngine::UIElements::TextureId AB52526FB1C5BADF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Texture2D*, ::UnityEngine::UIElements::TextureId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ATLASBASE_RETURNATLAS_OFFSET))(this, B3A520062982CAA4, FB7E3A88246FD4A5, AB52526FB1C5BADF);
		}

		::System::Boolean TryGetAtlas(::UnityEngine::UIElements::VisualElement* B3A520062982CAA4, ::UnityEngine::Texture2D* FB7E3A88246FD4A5, ::UnityEngine::UIElements::TextureId& AB52526FB1C5BADF, ::UnityEngine::RectInt& F19AD2B43098B4D2)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Texture2D*, ::UnityEngine::UIElements::TextureId&, ::UnityEngine::RectInt&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ATLASBASE_TRYGETATLAS_OFFSET))(this, B3A520062982CAA4, FB7E3A88246FD4A5, AB52526FB1C5BADF, F19AD2B43098B4D2);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ATLASBASE_RESET_OFFSET))(this);
		}

		::System::Void SetDynamicTexture(::UnityEngine::UIElements::TextureId F91819856C862CCF, ::UnityEngine::Texture* B8D498C47B287F78)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TextureId, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ATLASBASE_SETDYNAMICTEXTURE_OFFSET))(this, F91819856C862CCF, B8D498C47B287F78);
		}

		::System::Void InvokeUpdateDynamicTextures(::UnityEngine::UIElements::IPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::IPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_ATLASBASE_INVOKEUPDATEDYNAMICTEXTURES_OFFSET))(this, F67408ECACB668A2);
		}
	};
}
