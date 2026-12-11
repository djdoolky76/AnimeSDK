#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/UIElements/PanelScaleMode.h"
#include "unitysdk/UnityEngine/UIElements/PanelScreenMatchMode.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::UIElements { class BaseRuntimePanel; }
namespace UnityEngine::UIElements { class DynamicAtlasSettings; }
namespace UnityEngine::UIElements { class PanelSettings_RuntimePanelAccess; }
namespace UnityEngine::UIElements { class PanelTextSettings; }
namespace UnityEngine::UIElements { class StyleSheet; }
namespace UnityEngine::UIElements { class ThemeStyleSheet; }
namespace UnityEngine::UIElements { class UIDocument; }
namespace UnityEngine::UIElements { class UIDocumentList; }
namespace UnityEngine::UIElements { class VisualElement; }

#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_APPLYPANELSETTINGS_OFFSET UNITYSDK_OFFSET(0x152FDBE0)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_APPLYSORTINGORDER_OFFSET UNITYSDK_OFFSET(0x152FD290)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_APPLYTHEMESTYLESHEET_OFFSET UNITYSDK_OFFSET(0x152FCDB0)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_ATTACHANDINSERTUIDOCUMENTTOVISUALTREE_OFFSET UNITYSDK_OFFSET(0x152FD3C0)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_DETACHUIDOCUMENT_OFFSET UNITYSDK_OFFSET(0x152FD570)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_DISPOSEPANEL_OFFSET UNITYSDK_OFFSET(0x152FA250)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GETDISPLAYRECT_OFFSET UNITYSDK_OFFSET(0x152FD9A0)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_CLEARCOLOR_OFFSET UNITYSDK_OFFSET(0x152FD910)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_CLEARDEPTHSTENCIL_OFFSET UNITYSDK_OFFSET(0x152FC760)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_COLORCLEARVALUE_OFFSET UNITYSDK_OFFSET(0x152FC770)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_DEPTHCLEARVALUE_OFFSET UNITYSDK_OFFSET(0x152FCD90)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_DYNAMICATLASSETTINGS_OFFSET UNITYSDK_OFFSET(0x152FD170)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_FALLBACKDPI_OFFSET UNITYSDK_OFFSET(0x152FD150)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x152FD360)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_MATCH_OFFSET UNITYSDK_OFFSET(0x152FE560)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_PANEL_OFFSET UNITYSDK_OFFSET(0x152FD130)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_REFERENCEDPI_OFFSET UNITYSDK_OFFSET(0x152FD770)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_REFERENCERESOLUTION_OFFSET UNITYSDK_OFFSET(0x152FD090)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_REFERENCESPRITEPIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x152FD160)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_SCALEMODE_OFFSET UNITYSDK_OFFSET(0x152FD0A0)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x152FD3A0)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_SCREENDPI_OFFSET UNITYSDK_OFFSET(0x152FD180)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_SCREENMATCHMODE_OFFSET UNITYSDK_OFFSET(0x152FD0B0)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x152FD080)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_TARGETDISPLAY_OFFSET UNITYSDK_OFFSET(0x152FD990)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_TARGETTEXTURE_OFFSET UNITYSDK_OFFSET(0x152FDBC0)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_THEMESTYLESHEET_OFFSET UNITYSDK_OFFSET(0x152FCD70)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_VISUALTREE_OFFSET UNITYSDK_OFFSET(0x152FC9C0)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_INITIALIZESHADERS_OFFSET UNITYSDK_OFFSET(0x152FC780)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x152FDAB0)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_ONENABLE_OFFSET UNITYSDK_OFFSET(0x152FD800)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_RESET_OFFSET UNITYSDK_OFFSET(0x152FD7F0)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_RESOLVESCALE_OFFSET UNITYSDK_OFFSET(0x152FD480)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SETSCREENTOPANELSPACEFUNCTION_OFFSET UNITYSDK_OFFSET(0x152FD0C0)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_CLEARCOLOR_OFFSET UNITYSDK_OFFSET(0x152FD3B0)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_CLEARDEPTHSTENCIL_OFFSET UNITYSDK_OFFSET(0x152FDAA0)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_COLORCLEARVALUE_OFFSET UNITYSDK_OFFSET(0x152FCD80)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_DYNAMICATLASSETTINGS_OFFSET UNITYSDK_OFFSET(0x152FDBD0)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_FALLBACKDPI_OFFSET UNITYSDK_OFFSET(0x152FD930)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_MATCH_OFFSET UNITYSDK_OFFSET(0x152FE550)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_REFERENCEDPI_OFFSET UNITYSDK_OFFSET(0x152FD040)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_REFERENCERESOLUTION_OFFSET UNITYSDK_OFFSET(0x152FD920)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_REFERENCESPRITEPIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x152FD030)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_SCALEMODE_OFFSET UNITYSDK_OFFSET(0x152FD390)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_SCALE_OFFSET UNITYSDK_OFFSET(0x152FD970)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_SCREENDPI_OFFSET UNITYSDK_OFFSET(0x152FD980)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_SCREENMATCHMODE_OFFSET UNITYSDK_OFFSET(0x152FD710)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_SORTINGORDER_OFFSET UNITYSDK_OFFSET(0x152FD1B0)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_TARGETDISPLAY_OFFSET UNITYSDK_OFFSET(0x152FD780)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_TARGETTEXTURE_OFFSET UNITYSDK_OFFSET(0x152FE510)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_THEMESTYLESHEET_OFFSET UNITYSDK_OFFSET(0x152FCDA0)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS_UPDATESCREENDPI_OFFSET UNITYSDK_OFFSET(0x152FD190)
#define UNITYENGINE_UIELEMENTS_PANELSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x152FD620)

namespace UnityEngine::UIElements
{
	inline static constexpr unsigned int PanelSettings_TypeDefinitionIndex = 49413;

	class PanelSettings : public ::UnityEngine::ScriptableObject
	{
	public:
		::UnityEngine::UIElements::ThemeStyleSheet* themeUss; // 0x18
		::UnityEngine::RenderTexture* m_TargetTexture; // 0x20
		::UnityEngine::UIElements::PanelScaleMode m_ScaleMode; // 0x28
		::System::Single m_ReferenceSpritePixelsPerUnit; // 0x2C
		::System::Single m_Scale; // 0x30
		::System::Single m_ReferenceDpi; // 0x34
		::System::Single m_FallbackDpi; // 0x38
		::UnityEngine::Vector2Int m_ReferenceResolution; // 0x3C
		::UnityEngine::UIElements::PanelScreenMatchMode m_ScreenMatchMode; // 0x44
		::System::Single m_Match; // 0x48
		::System::Single m_SortingOrder; // 0x4C
		::System::Int32 m_TargetDisplay; // 0x50
		::System::Boolean m_ClearDepthStencil; // 0x54
		::System::Boolean m_ClearColor; // 0x55
		::System::Byte _padding0[0x2];
		::UnityEngine::Color m_ColorClearValue; // 0x58
		::UnityEngine::UIElements::PanelSettings_RuntimePanelAccess* m_PanelAccess; // 0x68
		::UnityEngine::UIElements::UIDocumentList* m_AttachedUIDocumentsList; // 0x70
		::UnityEngine::UIElements::DynamicAtlasSettings* m_DynamicAtlasSettings; // 0x78
		::UnityEngine::Shader* m_AtlasBlitShader; // 0x80
		::UnityEngine::Shader* m_RuntimeShader; // 0x88
		::UnityEngine::Shader* m_RuntimeWorldShader; // 0x90
		::UnityEngine::UIElements::PanelTextSettings* textSettings; // 0x98
		::UnityEngine::Rect m_TargetRect; // 0xA0
		::System::Single m_ResolvedScale; // 0xB0
		::System::Byte _padding1[0x4];
		::UnityEngine::UIElements::StyleSheet* m_OldThemeUss; // 0xB8
		::System::Single _ScreenDPI_k__BackingField; // 0xC0
		::System::Byte _padding2[0x4];
		::System::Func_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>* m_AssignedScreenToPanel; // 0xC8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS__CTOR_OFFSET))(this);
		}

		::System::Boolean get_clearDepthStencil()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_CLEARDEPTHSTENCIL_OFFSET))(this);
		}

		::UnityEngine::Color get_colorClearValue()
		{
			return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_COLORCLEARVALUE_OFFSET))(this);
		}

		::System::Void InitializeShaders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_INITIALIZESHADERS_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_visualTree()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_VISUALTREE_OFFSET))(this);
		}

		::UnityEngine::UIElements::ThemeStyleSheet* get_themeStyleSheet()
		{
			return ((::UnityEngine::UIElements::ThemeStyleSheet*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_THEMESTYLESHEET_OFFSET))(this);
		}

		::System::Void set_colorClearValue(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_COLORCLEARVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_depthClearValue()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_DEPTHCLEARVALUE_OFFSET))(this);
		}

		::System::Void set_themeStyleSheet(::UnityEngine::UIElements::ThemeStyleSheet* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::ThemeStyleSheet*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_THEMESTYLESHEET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_referenceSpritePixelsPerUnit(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_REFERENCESPRITEPIXELSPERUNIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_referenceDpi(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_REFERENCEDPI_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_sortingOrder()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_SORTINGORDER_OFFSET))(this);
		}

		::UnityEngine::Vector2Int get_referenceResolution()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_REFERENCERESOLUTION_OFFSET))(this);
		}

		::UnityEngine::UIElements::PanelScaleMode get_scaleMode()
		{
			return ((::UnityEngine::UIElements::PanelScaleMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_SCALEMODE_OFFSET))(this);
		}

		::UnityEngine::UIElements::PanelScreenMatchMode get_screenMatchMode()
		{
			return ((::UnityEngine::UIElements::PanelScreenMatchMode(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_SCREENMATCHMODE_OFFSET))(this);
		}

		::System::Void SetScreenToPanelSpaceFunction(::System::Func_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>* B5DA8A531AF6A1C3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_2<::UnityEngine::Vector2, ::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SETSCREENTOPANELSPACEFUNCTION_OFFSET))(this, B5DA8A531AF6A1C3);
		}

		::System::Single get_fallbackDpi()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_FALLBACKDPI_OFFSET))(this);
		}

		::System::Single get_referenceSpritePixelsPerUnit()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_REFERENCESPRITEPIXELSPERUNIT_OFFSET))(this);
		}

		::UnityEngine::UIElements::DynamicAtlasSettings* get_dynamicAtlasSettings()
		{
			return ((::UnityEngine::UIElements::DynamicAtlasSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_DYNAMICATLASSETTINGS_OFFSET))(this);
		}

		::System::Single get_ScreenDPI()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_SCREENDPI_OFFSET))(this);
		}

		::System::Void UpdateScreenDPI()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_UPDATESCREENDPI_OFFSET))(this);
		}

		::System::Void set_sortingOrder(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_SORTINGORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_isInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_ISINITIALIZED_OFFSET))(this);
		}

		::System::Void set_scaleMode(::UnityEngine::UIElements::PanelScaleMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PanelScaleMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_SCALEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_scale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_SCALE_OFFSET))(this);
		}

		::System::Void set_clearColor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_CLEARCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AttachAndInsertUIDocumentToVisualTree(::UnityEngine::UIElements::UIDocument* B115C1C4B6BE4371)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIDocument*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_ATTACHANDINSERTUIDOCUMENTTOVISUALTREE_OFFSET))(this, B115C1C4B6BE4371);
		}

		::System::Single ResolveScale(::UnityEngine::Rect A370F9E8F1C57E6F, ::System::Single B6F3DD8F390AFCCB)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Rect, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_RESOLVESCALE_OFFSET))(this, A370F9E8F1C57E6F, B6F3DD8F390AFCCB);
		}

		::System::Void DetachUIDocument(::UnityEngine::UIElements::UIDocument* B115C1C4B6BE4371)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIDocument*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_DETACHUIDOCUMENT_OFFSET))(this, B115C1C4B6BE4371);
		}

		::System::Void ApplyThemeStyleSheet(::UnityEngine::UIElements::VisualElement* BC540AF61DCC47B7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_APPLYTHEMESTYLESHEET_OFFSET))(this, BC540AF61DCC47B7);
		}

		::System::Void set_screenMatchMode(::UnityEngine::UIElements::PanelScreenMatchMode E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::PanelScreenMatchMode))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_SCREENMATCHMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DisposePanel()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_DISPOSEPANEL_OFFSET))(this);
		}

		::System::Single get_referenceDpi()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_REFERENCEDPI_OFFSET))(this);
		}

		::System::Void set_targetDisplay(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_TARGETDISPLAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_RESET_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_ONENABLE_OFFSET))(this);
		}

		::System::Boolean get_clearColor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_CLEARCOLOR_OFFSET))(this);
		}

		::System::Void set_referenceResolution(::UnityEngine::Vector2Int E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_REFERENCERESOLUTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_fallbackDpi(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_FALLBACKDPI_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_scale(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_SCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ScreenDPI(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_SCREENDPI_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::UIElements::BaseRuntimePanel* get_panel()
		{
			return ((::UnityEngine::UIElements::BaseRuntimePanel*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_PANEL_OFFSET))(this);
		}

		::System::Int32 get_targetDisplay()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_TARGETDISPLAY_OFFSET))(this);
		}

		::UnityEngine::Rect GetDisplayRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GETDISPLAYRECT_OFFSET))(this);
		}

		::System::Void set_clearDepthStencil(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_CLEARDEPTHSTENCIL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_ONDISABLE_OFFSET))(this);
		}

		::System::Void ApplySortingOrder()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_APPLYSORTINGORDER_OFFSET))(this);
		}

		::UnityEngine::RenderTexture* get_targetTexture()
		{
			return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_TARGETTEXTURE_OFFSET))(this);
		}

		::System::Void set_dynamicAtlasSettings(::UnityEngine::UIElements::DynamicAtlasSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::DynamicAtlasSettings*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_DYNAMICATLASSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplyPanelSettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_APPLYPANELSETTINGS_OFFSET))(this);
		}

		::System::Void set_targetTexture(::UnityEngine::RenderTexture* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_TARGETTEXTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_match(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_SET_MATCH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_match()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_PANELSETTINGS_GET_MATCH_OFFSET))(this);
		}
	};
}
