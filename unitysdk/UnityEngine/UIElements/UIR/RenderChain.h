#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/UIElements/UIR/ChainBuilderStats.h"
#include "unitysdk/UnityEngine/UIElements/UIR/RenderChain_DepthOrderedDirtyTracking.h"
#include "unitysdk/UnityEngine/UIElements/UIR/TextureEntry.h"
#include "unitysdk/UnityEngine/UIElements/UIR/UIRVEShaderInfoAllocator.h"
#include "unitysdk/UnityEngine/UIElements/Vertex.h"
#include "unitysdk/UnityEngine/UIElements/UIR/RenderChain_RenderNodeData.h"
#include "unitysdk/UnityEngine/UIElements/TextureId.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::UIElements { class AtlasBase; }
namespace UnityEngine::UIElements { class BaseRuntimePanel; }
namespace UnityEngine::UIElements { class BaseVisualElementPanel; }
namespace UnityEngine::UIElements { class TextureRegistry; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements::UIR { class JobManager; }
namespace UnityEngine::UIElements::UIR { class OpacityIdAccelerator; }
namespace UnityEngine::UIElements::UIR { class RenderChainCommand; }
namespace UnityEngine::UIElements::UIR { class UIRenderDevice; }
namespace UnityEngine::UIElements::UIR { class VectorImageManager; }
namespace UnityEngine::UIElements::UIR { template <typename T> class BasicNodePool_1; }
namespace UnityEngine::UIElements::UIR { template <typename T> class LinkedPool_1; }
namespace UnityEngine::UIElements::UIR { template <typename T> class TempAllocator_1; }
namespace UnityEngine::UIElements::UIR::Implementation { class UIRStylePainter; }

#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_ACCESSRENDERNODEDATA_OFFSET UNITYSDK_OFFSET(0x151E2900)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_ALLOCCOMMAND_OFFSET UNITYSDK_OFFSET(0x151E2670)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_APPENDTEXTURE_OFFSET UNITYSDK_OFFSET(0x151E39E0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_CHILDWILLBEREMOVED_OFFSET UNITYSDK_OFFSET(0x151E3950)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_CONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x151E33F0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_DESTRUCTOR_OFFSET UNITYSDK_OFFSET(0x151DE8D0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x151E2730)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x151DE8A0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_DRAWSTATS_OFFSET UNITYSDK_OFFSET(0x151DF540)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_ENSUREFITSDEPTH_OFFSET UNITYSDK_OFFSET(0x151E0F80)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_FREECOMMAND_OFFSET UNITYSDK_OFFSET(0x151E2220)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GETFIRSTELEMENTINPANEL_OFFSET UNITYSDK_OFFSET(0x151DE860)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GETSTANDARDMATERIAL_OFFSET UNITYSDK_OFFSET(0x151DF400)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GETSTANDARDWORLDSPACEMATERIAL_OFFSET UNITYSDK_OFFSET(0x151E0A10)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_ATLAS_OFFSET UNITYSDK_OFFSET(0x151E28C0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_DEVICE_OFFSET UNITYSDK_OFFSET(0x151E28D0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x151E28E0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_DRAWINCAMERAS_OFFSET UNITYSDK_OFFSET(0x151DE890)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_DRAWSTATS_OFFSET UNITYSDK_OFFSET(0x151E2340)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_INDICESPOOL_OFFSET UNITYSDK_OFFSET(0x151E2E50)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_JOBMANAGER_OFFSET UNITYSDK_OFFSET(0x151E10C0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_OPACITYIDACCELERATOR_OFFSET UNITYSDK_OFFSET(0x151DFDD0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_PAINTER_OFFSET UNITYSDK_OFFSET(0x151E2E60)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_PANEL_OFFSET UNITYSDK_OFFSET(0x151E28F0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_VECTORIMAGEMANAGER_OFFSET UNITYSDK_OFFSET(0x151E0100)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_VERTSPOOL_OFFSET UNITYSDK_OFFSET(0x151E2E80)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_ONREGISTERINTERMEDIATERENDERERMAT_OFFSET UNITYSDK_OFFSET(0x151E0B50)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_ONREGISTERINTERMEDIATERENDERERS_OFFSET UNITYSDK_OFFSET(0x151E01B0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_ONRENDERCOMMANDADDED_OFFSET UNITYSDK_OFFSET(0x151E2830)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_ONRENDERCOMMANDSREMOVED_OFFSET UNITYSDK_OFFSET(0x151E10D0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_ONRENDERNODEEXECUTE_OFFSET UNITYSDK_OFFSET(0x151E2D20)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_PROCESSCHANGES_OFFSET UNITYSDK_OFFSET(0x151E11A0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_RENDER_OFFSET UNITYSDK_OFFSET(0x151DEF40)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_REPAINTTEXTUREDELEMENTS_OFFSET UNITYSDK_OFFSET(0x151E2760)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_RESETTEXTURES_OFFSET UNITYSDK_OFFSET(0x151DFE80)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_ATLAS_OFFSET UNITYSDK_OFFSET(0x151E2360)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_DEFAULTSHADER_OFFSET UNITYSDK_OFFSET(0x151E3EA0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_DEFAULTWORLDSPACESHADER_OFFSET UNITYSDK_OFFSET(0x151E2B10)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_DEVICE_OFFSET UNITYSDK_OFFSET(0x151E3BE0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_DISPOSED_OFFSET UNITYSDK_OFFSET(0x151E3AE0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_DRAWINCAMERAS_OFFSET UNITYSDK_OFFSET(0x151E2350)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_DRAWSTATS_OFFSET UNITYSDK_OFFSET(0x151E3BD0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_INDICESPOOL_OFFSET UNITYSDK_OFFSET(0x151E2E70)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_JOBMANAGER_OFFSET UNITYSDK_OFFSET(0x151E3BC0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_OPACITYIDACCELERATOR_OFFSET UNITYSDK_OFFSET(0x151E4000)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_PAINTER_OFFSET UNITYSDK_OFFSET(0x151E3080)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_PANEL_OFFSET UNITYSDK_OFFSET(0x151E3E90)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_VECTORIMAGEMANAGER_OFFSET UNITYSDK_OFFSET(0x151E3790)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_VERTSPOOL_OFFSET UNITYSDK_OFFSET(0x151E3FF0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONCHILDADDED_OFFSET UNITYSDK_OFFSET(0x151E2E90)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONCHILDREMOVING_OFFSET UNITYSDK_OFFSET(0x151E3AF0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONCHILDRENREORDERED_OFFSET UNITYSDK_OFFSET(0x151E2370)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONCLIPPINGCHANGED_OFFSET UNITYSDK_OFFSET(0x151E2500)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONCOLORCHANGED_OFFSET UNITYSDK_OFFSET(0x151E0110)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONOPACITYCHANGED_OFFSET UNITYSDK_OFFSET(0x151E25B0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONOPACITYIDCHANGED_OFFSET UNITYSDK_OFFSET(0x151E1100)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONRENDERHINTSCHANGED_OFFSET UNITYSDK_OFFSET(0x151E3BF0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONTRANSFORMORSIZECHANGED_OFFSET UNITYSDK_OFFSET(0x151E2C60)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONVISUALSCHANGED_OFFSET UNITYSDK_OFFSET(0x151DEC20)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN__CCTOR_OFFSET UNITYSDK_OFFSET(0x151E37A0)
#define UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x151E3090)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int RenderChain_TypeDefinitionIndex = 48633;

	class RenderChain : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet_OnPreRender()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(RenderChain_TypeDefinitionIndex)->GetStaticField(0x2B070, 2);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerTextRegen()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RenderChain_TypeDefinitionIndex)->GetStaticField(0xCC68, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerVisualsProcessing()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RenderChain_TypeDefinitionIndex)->GetStaticField(0xCC70, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerColorsProcessing()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RenderChain_TypeDefinitionIndex)->GetStaticField(0xCC78, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerClipProcessing()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RenderChain_TypeDefinitionIndex)->GetStaticField(0xCC80, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerTransformProcessing()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RenderChain_TypeDefinitionIndex)->GetStaticField(0xCC88, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerProcess()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RenderChain_TypeDefinitionIndex)->GetStaticField(0xCC90, 1);
		}
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_MarkerOpacityProcessing()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(RenderChain_TypeDefinitionIndex)->GetStaticField(0xCC98, 1);
		}
		::UnityEngine::UIElements::UIR::RenderChainCommand* m_FirstCommand; // 0x10
		::UnityEngine::UIElements::UIR::RenderChain_DepthOrderedDirtyTracking m_DirtyTracker; // 0x18
		::UnityEngine::UIElements::UIR::LinkedPool_1<::UnityEngine::UIElements::UIR::RenderChainCommand*>* m_CommandPool; // 0x40
		::UnityEngine::UIElements::UIR::BasicNodePool_1<::UnityEngine::UIElements::UIR::TextureEntry>* m_TexturePool; // 0x48
		::System::Collections::Generic::List_1<::System::Object*>* m_RenderNodesData; // 0x50
		::UnityEngine::Shader* m_DefaultShader; // 0x58
		::UnityEngine::Shader* m_DefaultWorldSpaceShader; // 0x60
		::UnityEngine::Material* m_DefaultMat; // 0x68
		::UnityEngine::Material* m_DefaultWorldSpaceMat; // 0x70
		::System::Boolean m_BlockDirtyRegistration; // 0x78
		::System::Byte _padding0[0x3];
		::System::Int32 m_StaticIndex; // 0x7C
		::System::Int32 m_ActiveRenderNodes; // 0x80
		::System::Int32 m_CustomMaterialCommands; // 0x84
		::UnityEngine::UIElements::UIR::ChainBuilderStats m_Stats; // 0x88
		::System::UInt32 m_StatsElementsAdded; // 0xE8
		::System::UInt32 m_StatsElementsRemoved; // 0xEC
		::UnityEngine::UIElements::TextureRegistry* m_TextureRegistry; // 0xF0
		::UnityEngine::UIElements::UIR::OpacityIdAccelerator* _opacityIdAccelerator_k__BackingField; // 0xF8
		::System::Boolean _disposed_k__BackingField; // 0x100
		::System::Byte _padding1[0x7];
		::UnityEngine::UIElements::BaseVisualElementPanel* _panel_k__BackingField; // 0x108
		::UnityEngine::UIElements::UIR::UIRenderDevice* _device_k__BackingField; // 0x110
		::UnityEngine::UIElements::AtlasBase* _atlas_k__BackingField; // 0x118
		::UnityEngine::UIElements::UIR::VectorImageManager* _vectorImageManager_k__BackingField; // 0x120
		::UnityEngine::UIElements::UIR::TempAllocator_1<::UnityEngine::UIElements::Vertex>* _vertsPool_k__BackingField; // 0x128
		::UnityEngine::UIElements::UIR::TempAllocator_1<::System::UInt16>* _indicesPool_k__BackingField; // 0x130
		::UnityEngine::UIElements::UIR::JobManager* _jobManager_k__BackingField; // 0x138
		::UnityEngine::UIElements::UIR::UIRVEShaderInfoAllocator shaderInfoAllocator; // 0x140
		::UnityEngine::UIElements::UIR::Implementation::UIRStylePainter* _painter_k__BackingField; // 0x210
		::System::Boolean _drawStats_k__BackingField; // 0x218
		::System::Boolean _drawInCameras_k__BackingField; // 0x219

		::System::Void _ctor(::UnityEngine::UIElements::BaseVisualElementPanel* F67408ECACB668A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BaseVisualElementPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN__CTOR_OFFSET))(this, F67408ECACB668A2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN__CCTOR_OFFSET))();
		}

		static ::UnityEngine::UIElements::VisualElement* GetFirstElementInPanel(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GETFIRSTELEMENTINPANEL_OFFSET))(F0C4ECA279DECEFD);
		}

		::System::Boolean get_drawInCameras()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_DRAWINCAMERAS_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void UIEOnVisualsChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::Boolean BF1FE0D3ED4ED25A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONVISUALSCHANGED_OFFSET))(this, F0C4ECA279DECEFD, BF1FE0D3ED4ED25A);
		}

		::System::Void Render()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_RENDER_OFFSET))(this);
		}

		::UnityEngine::UIElements::UIR::OpacityIdAccelerator* get_opacityIdAccelerator()
		{
			return ((::UnityEngine::UIElements::UIR::OpacityIdAccelerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_OPACITYIDACCELERATOR_OFFSET))(this);
		}

		::System::Void Destructor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_DESTRUCTOR_OFFSET))(this);
		}

		::UnityEngine::UIElements::UIR::VectorImageManager* get_vectorImageManager()
		{
			return ((::UnityEngine::UIElements::UIR::VectorImageManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_VECTORIMAGEMANAGER_OFFSET))(this);
		}

		::System::Void UIEOnColorChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONCOLORCHANGED_OFFSET))(this, F0C4ECA279DECEFD);
		}

		static ::System::Void OnRegisterIntermediateRenderers(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_ONREGISTERINTERMEDIATERENDERERS_OFFSET))(F5E5245F24835D14);
		}

		::System::Void EnsureFitsDepth(::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_ENSUREFITSDEPTH_OFFSET))(this, E3BFEC822C6B4AC6);
		}

		::UnityEngine::UIElements::UIR::JobManager* get_jobManager()
		{
			return ((::UnityEngine::UIElements::UIR::JobManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_JOBMANAGER_OFFSET))(this);
		}

		::System::Void OnRenderCommandsRemoved(::UnityEngine::UIElements::UIR::RenderChainCommand* EA10578E7602F952, ::UnityEngine::UIElements::UIR::RenderChainCommand* E44DB585B68FAAF4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::RenderChainCommand*, ::UnityEngine::UIElements::UIR::RenderChainCommand*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_ONRENDERCOMMANDSREMOVED_OFFSET))(this, EA10578E7602F952, E44DB585B68FAAF4);
		}

		::System::Void UIEOnOpacityIdChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONOPACITYIDCHANGED_OFFSET))(this, F0C4ECA279DECEFD);
		}

		::System::Void ProcessChanges()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_PROCESSCHANGES_OFFSET))(this);
		}

		::System::Void FreeCommand(::UnityEngine::UIElements::UIR::RenderChainCommand* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::RenderChainCommand*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_FREECOMMAND_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Boolean get_drawStats()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_DRAWSTATS_OFFSET))(this);
		}

		::System::Void DrawStats()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_DRAWSTATS_OFFSET))(this);
		}

		::System::Void set_drawInCameras(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_DRAWINCAMERAS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_atlas(::UnityEngine::UIElements::AtlasBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::AtlasBase*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_ATLAS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UIEOnChildrenReordered(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONCHILDRENREORDERED_OFFSET))(this, F0C4ECA279DECEFD);
		}

		::UnityEngine::UIElements::UIR::RenderChainCommand* AllocCommand()
		{
			return ((::UnityEngine::UIElements::UIR::RenderChainCommand*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_ALLOCCOMMAND_OFFSET))(this);
		}

		::System::Void Dispose_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_DISPOSE_1_OFFSET))(this);
		}

		::System::Void RepaintTexturedElements()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_REPAINTTEXTUREDELEMENTS_OFFSET))(this);
		}

		::System::Void UIEOnOpacityChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::Boolean BF1FE0D3ED4ED25A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONOPACITYCHANGED_OFFSET))(this, F0C4ECA279DECEFD, BF1FE0D3ED4ED25A);
		}

		::System::Void OnRenderCommandAdded(::UnityEngine::UIElements::UIR::RenderChainCommand* A1EA4D8F84478ED1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::RenderChainCommand*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_ONRENDERCOMMANDADDED_OFFSET))(this, A1EA4D8F84478ED1);
		}

		::UnityEngine::UIElements::AtlasBase* get_atlas()
		{
			return ((::UnityEngine::UIElements::AtlasBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_ATLAS_OFFSET))(this);
		}

		::System::Void ResetTextures(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_RESETTEXTURES_OFFSET))(this, F0C4ECA279DECEFD);
		}

		::UnityEngine::UIElements::UIR::UIRenderDevice* get_device()
		{
			return ((::UnityEngine::UIElements::UIR::UIRenderDevice*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_DEVICE_OFFSET))(this);
		}

		::System::Boolean get_disposed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_DISPOSED_OFFSET))(this);
		}

		::UnityEngine::UIElements::BaseVisualElementPanel* get_panel()
		{
			return ((::UnityEngine::UIElements::BaseVisualElementPanel*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_PANEL_OFFSET))(this);
		}

		static ::UnityEngine::UIElements::UIR::RenderChain_RenderNodeData AccessRenderNodeData(::System::IntPtr E6305A864FEE47A4)
		{
			return ((::UnityEngine::UIElements::UIR::RenderChain_RenderNodeData(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_ACCESSRENDERNODEDATA_OFFSET))(E6305A864FEE47A4);
		}

		::System::Void set_defaultWorldSpaceShader(::UnityEngine::Shader* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_DEFAULTWORLDSPACESHADER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UIEOnTransformOrSizeChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::Boolean E90C5CB3463FA1AA, ::System::Boolean BCA189B12D472579)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONTRANSFORMORSIZECHANGED_OFFSET))(this, F0C4ECA279DECEFD, E90C5CB3463FA1AA, BCA189B12D472579);
		}

		static ::System::Void OnRenderNodeExecute(::System::IntPtr E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_ONRENDERNODEEXECUTE_OFFSET))(E6305A864FEE47A4);
		}

		::UnityEngine::UIElements::UIR::TempAllocator_1<::System::UInt16>* get_indicesPool()
		{
			return ((::UnityEngine::UIElements::UIR::TempAllocator_1<::System::UInt16>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_INDICESPOOL_OFFSET))(this);
		}

		::UnityEngine::UIElements::UIR::Implementation::UIRStylePainter* get_painter()
		{
			return ((::UnityEngine::UIElements::UIR::Implementation::UIRStylePainter*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_PAINTER_OFFSET))(this);
		}

		::System::Void set_indicesPool(::UnityEngine::UIElements::UIR::TempAllocator_1<::System::UInt16>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::TempAllocator_1<::System::UInt16>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_INDICESPOOL_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnRegisterIntermediateRendererMat(::UnityEngine::UIElements::BaseRuntimePanel* A9517C2B3D772684, ::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67, ::UnityEngine::UIElements::UIR::RenderChain_RenderNodeData& BCE0D540EDA41DC1, ::UnityEngine::Camera* F5E5245F24835D14, ::System::Int32 A8F13A62152E5AD1)
		{
			return ((::System::Void(*)(::UnityEngine::UIElements::BaseRuntimePanel*, ::UnityEngine::UIElements::UIR::RenderChain*, ::UnityEngine::UIElements::UIR::RenderChain_RenderNodeData&, ::UnityEngine::Camera*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_ONREGISTERINTERMEDIATERENDERERMAT_OFFSET))(A9517C2B3D772684, EEA0F1466F7AEE67, BCE0D540EDA41DC1, F5E5245F24835D14, A8F13A62152E5AD1);
		}

		::UnityEngine::UIElements::UIR::TempAllocator_1<::UnityEngine::UIElements::Vertex>* get_vertsPool()
		{
			return ((::UnityEngine::UIElements::UIR::TempAllocator_1<::UnityEngine::UIElements::Vertex>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GET_VERTSPOOL_OFFSET))(this);
		}

		::System::Void UIEOnChildAdded(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONCHILDADDED_OFFSET))(this, F0C4ECA279DECEFD);
		}

		::System::Void set_painter(::UnityEngine::UIElements::UIR::Implementation::UIRStylePainter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::Implementation::UIRStylePainter*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_PAINTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UIEOnClippingChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::System::Boolean BF1FE0D3ED4ED25A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONCLIPPINGCHANGED_OFFSET))(this, F0C4ECA279DECEFD, BF1FE0D3ED4ED25A);
		}

		::System::Void set_vectorImageManager(::UnityEngine::UIElements::UIR::VectorImageManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::VectorImageManager*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_VECTORIMAGEMANAGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ChildWillBeRemoved(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_CHILDWILLBEREMOVED_OFFSET))(this, F0C4ECA279DECEFD);
		}

		::UnityEngine::Material* GetStandardWorldSpaceMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GETSTANDARDWORLDSPACEMATERIAL_OFFSET))(this);
		}

		::UnityEngine::Material* GetStandardMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_GETSTANDARDMATERIAL_OFFSET))(this);
		}

		::System::Void AppendTexture(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD, ::UnityEngine::Texture* FB7E3A88246FD4A5, ::UnityEngine::UIElements::TextureId F91819856C862CCF, ::System::Boolean F8968C8E9186DCF8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*, ::UnityEngine::Texture*, ::UnityEngine::UIElements::TextureId, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_APPENDTEXTURE_OFFSET))(this, F0C4ECA279DECEFD, FB7E3A88246FD4A5, F91819856C862CCF, F8968C8E9186DCF8);
		}

		::System::Void set_disposed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_DISPOSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UIEOnChildRemoving(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONCHILDREMOVING_OFFSET))(this, F0C4ECA279DECEFD);
		}

		::System::Void set_jobManager(::UnityEngine::UIElements::UIR::JobManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::JobManager*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_JOBMANAGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_drawStats(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_DRAWSTATS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_device(::UnityEngine::UIElements::UIR::UIRenderDevice* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::UIRenderDevice*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_DEVICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UIEOnRenderHintsChanged(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_UIEONRENDERHINTSCHANGED_OFFSET))(this, F0C4ECA279DECEFD);
		}

		::System::Void Constructor(::UnityEngine::UIElements::BaseVisualElementPanel* FF6F3F8462749837, ::UnityEngine::UIElements::UIR::UIRenderDevice* B61353CE37483472, ::UnityEngine::UIElements::AtlasBase* AB52526FB1C5BADF, ::UnityEngine::UIElements::UIR::VectorImageManager* E2A943171E4730BA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BaseVisualElementPanel*, ::UnityEngine::UIElements::UIR::UIRenderDevice*, ::UnityEngine::UIElements::AtlasBase*, ::UnityEngine::UIElements::UIR::VectorImageManager*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_CONSTRUCTOR_OFFSET))(this, FF6F3F8462749837, B61353CE37483472, AB52526FB1C5BADF, E2A943171E4730BA);
		}

		::System::Void set_panel(::UnityEngine::UIElements::BaseVisualElementPanel* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::BaseVisualElementPanel*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_PANEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_defaultShader(::UnityEngine::Shader* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Shader*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_DEFAULTSHADER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_vertsPool(::UnityEngine::UIElements::UIR::TempAllocator_1<::UnityEngine::UIElements::Vertex>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::TempAllocator_1<::UnityEngine::UIElements::Vertex>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_VERTSPOOL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_opacityIdAccelerator(::UnityEngine::UIElements::UIR::OpacityIdAccelerator* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::OpacityIdAccelerator*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_RENDERCHAIN_SET_OPACITYIDACCELERATOR_OFFSET))(this, E195662459BB85EA);
		}
	};
}
