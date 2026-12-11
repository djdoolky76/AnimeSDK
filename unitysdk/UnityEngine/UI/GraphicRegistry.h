#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine::UI { class Graphic; }
namespace UnityEngine::UI::Collections { template <typename T> class IndexedSet_1; }

#define UNITYENGINE_UI_GRAPHICREGISTRY_DISABLEGRAPHICFORCANVAS_OFFSET UNITYSDK_OFFSET(0x151416F0)
#define UNITYENGINE_UI_GRAPHICREGISTRY_DISABLERAYCASTGRAPHICFORCANVAS_OFFSET UNITYSDK_OFFSET(0x1515A080)
#define UNITYENGINE_UI_GRAPHICREGISTRY_GETGRAPHICSFORCANVAS_OFFSET UNITYSDK_OFFSET(0x1515A380)
#define UNITYENGINE_UI_GRAPHICREGISTRY_GETRAYCASTABLEGRAPHICSFORCANVAS_OFFSET UNITYSDK_OFFSET(0x1515A2F0)
#define UNITYENGINE_UI_GRAPHICREGISTRY_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x1515A220)
#define UNITYENGINE_UI_GRAPHICREGISTRY_REGISTERGRAPHICFORCANVAS_OFFSET UNITYSDK_OFFSET(0x15140DF0)
#define UNITYENGINE_UI_GRAPHICREGISTRY_REGISTERRAYCASTGRAPHICFORCANVAS_OFFSET UNITYSDK_OFFSET(0x15143020)
#define UNITYENGINE_UI_GRAPHICREGISTRY_UNREGISTERGRAPHICFORCANVAS_OFFSET UNITYSDK_OFFSET(0x151411D0)
#define UNITYENGINE_UI_GRAPHICREGISTRY_UNREGISTERRAYCASTGRAPHICFORCANVAS_OFFSET UNITYSDK_OFFSET(0x151432B0)
#define UNITYENGINE_UI_GRAPHICREGISTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x1515A260)
#define UNITYENGINE_UI_GRAPHICREGISTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x15159F00)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int GraphicRegistry_TypeDefinitionIndex = 57590;

	class GraphicRegistry : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::List_1<::UnityEngine::UI::Graphic*>** StaticGet_s_EmptyList()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::UI::Graphic*>**)Il2CppClass::FromTypeDefinitionIndex(GraphicRegistry_TypeDefinitionIndex)->GetStaticField(0x2A980, 2);
		}
		static ::UnityEngine::UI::GraphicRegistry** StaticGet_s_Instance()
		{
			return (::UnityEngine::UI::GraphicRegistry**)Il2CppClass::FromTypeDefinitionIndex(GraphicRegistry_TypeDefinitionIndex)->GetStaticField(0x2A988, 2);
		}
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Canvas*, ::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::Graphic*>*>* m_Graphics; // 0x10
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Canvas*, ::UnityEngine::UI::Collections::IndexedSet_1<::UnityEngine::UI::Graphic*>*>* m_RaycastableGraphics; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_GRAPHICREGISTRY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_GRAPHICREGISTRY__CCTOR_OFFSET))();
		}

		static ::System::Void DisableRaycastGraphicForCanvas(::UnityEngine::Canvas* A9CF98C4ADA39894, ::UnityEngine::UI::Graphic* F1EF378B8F3B6562)
		{
			return ((::System::Void(*)(::UnityEngine::Canvas*, ::UnityEngine::UI::Graphic*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_GRAPHICREGISTRY_DISABLERAYCASTGRAPHICFORCANVAS_OFFSET))(A9CF98C4ADA39894, F1EF378B8F3B6562);
		}

		static ::System::Void DisableGraphicForCanvas(::UnityEngine::Canvas* A9CF98C4ADA39894, ::UnityEngine::UI::Graphic* F1EF378B8F3B6562)
		{
			return ((::System::Void(*)(::UnityEngine::Canvas*, ::UnityEngine::UI::Graphic*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_GRAPHICREGISTRY_DISABLEGRAPHICFORCANVAS_OFFSET))(A9CF98C4ADA39894, F1EF378B8F3B6562);
		}

		static ::System::Void RegisterRaycastGraphicForCanvas(::UnityEngine::Canvas* A9CF98C4ADA39894, ::UnityEngine::UI::Graphic* F1EF378B8F3B6562)
		{
			return ((::System::Void(*)(::UnityEngine::Canvas*, ::UnityEngine::UI::Graphic*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_GRAPHICREGISTRY_REGISTERRAYCASTGRAPHICFORCANVAS_OFFSET))(A9CF98C4ADA39894, F1EF378B8F3B6562);
		}

		static ::UnityEngine::UI::GraphicRegistry* get_instance()
		{
			return ((::UnityEngine::UI::GraphicRegistry*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_GRAPHICREGISTRY_GET_INSTANCE_OFFSET))();
		}

		static ::System::Collections::Generic::IList_1<::UnityEngine::UI::Graphic*>* GetRaycastableGraphicsForCanvas(::UnityEngine::Canvas* A3FEF5857301166E)
		{
			return ((::System::Collections::Generic::IList_1<::UnityEngine::UI::Graphic*>*(*)(::UnityEngine::Canvas*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_GRAPHICREGISTRY_GETRAYCASTABLEGRAPHICSFORCANVAS_OFFSET))(A3FEF5857301166E);
		}

		static ::System::Void UnregisterRaycastGraphicForCanvas(::UnityEngine::Canvas* A9CF98C4ADA39894, ::UnityEngine::UI::Graphic* F1EF378B8F3B6562)
		{
			return ((::System::Void(*)(::UnityEngine::Canvas*, ::UnityEngine::UI::Graphic*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_GRAPHICREGISTRY_UNREGISTERRAYCASTGRAPHICFORCANVAS_OFFSET))(A9CF98C4ADA39894, F1EF378B8F3B6562);
		}

		static ::System::Collections::Generic::IList_1<::UnityEngine::UI::Graphic*>* GetGraphicsForCanvas(::UnityEngine::Canvas* A3FEF5857301166E)
		{
			return ((::System::Collections::Generic::IList_1<::UnityEngine::UI::Graphic*>*(*)(::UnityEngine::Canvas*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_GRAPHICREGISTRY_GETGRAPHICSFORCANVAS_OFFSET))(A3FEF5857301166E);
		}

		static ::System::Void RegisterGraphicForCanvas(::UnityEngine::Canvas* A9CF98C4ADA39894, ::UnityEngine::UI::Graphic* F1EF378B8F3B6562)
		{
			return ((::System::Void(*)(::UnityEngine::Canvas*, ::UnityEngine::UI::Graphic*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_GRAPHICREGISTRY_REGISTERGRAPHICFORCANVAS_OFFSET))(A9CF98C4ADA39894, F1EF378B8F3B6562);
		}

		static ::System::Void UnregisterGraphicForCanvas(::UnityEngine::Canvas* A9CF98C4ADA39894, ::UnityEngine::UI::Graphic* F1EF378B8F3B6562)
		{
			return ((::System::Void(*)(::UnityEngine::Canvas*, ::UnityEngine::UI::Graphic*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_GRAPHICREGISTRY_UNREGISTERGRAPHICFORCANVAS_OFFSET))(A9CF98C4ADA39894, F1EF378B8F3B6562);
		}
	};
}
