#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Implementation/UIRStylePainter_ClosingInfo.h"
#include "unitysdk/UnityEngine/UIElements/UIR/Implementation/UIRStylePainter_Entry.h"
#include "unitysdk/UnityEngine/UIElements/UIR/BMPAlloc.h"
#include "unitysdk/UnityEngine/UIElements/UIR/VertexFlags.h"
#include "unitysdk/UnityEngine/UIElements/MeshGenerationContext_MeshFlags.h"
#include "unitysdk/UnityEngine/UIElements/Vertex.h"
#include "unitysdk/Unity/Collections/NativeSlice_1.h"
#include "unitysdk/UnityEngine/UIElements/UIR/MeshBuilder_AllocMeshData.h"
#include "unitysdk/UnityEngine/UIElements/MeshBuilderNative_NativeRectParams.h"
#include "unitysdk/UnityEngine/UIElements/MeshGenerationContextUtils_BorderParams.h"
#include "unitysdk/UnityEngine/UIElements/MeshGenerationContextUtils_RectangleParams.h"
#include "unitysdk/UnityEngine/UIElements/MeshWriteDataInterface.h"
#include "unitysdk/UnityEngine/UIElements/TextureId.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::TextCore::Text { class TextInfo; }
namespace UnityEngine::UIElements { class AtlasBase; }
namespace UnityEngine::UIElements { class MeshGenerationContext; }
namespace UnityEngine::UIElements { class MeshWriteData; }
namespace UnityEngine::UIElements { class TextElement; }
namespace UnityEngine::UIElements { class VisualElement; }
namespace UnityEngine::UIElements::UIR { class MeshBuilder_AllocMeshData_Allocator; }
namespace UnityEngine::UIElements::UIR { class RenderChain; }
namespace UnityEngine::UIElements::UIR { class RenderChainCommand; }
namespace UnityEngine::UIElements::UIR { class VectorImageManager; }
namespace UnityEngine::UIElements::UIR { template <typename T> class TempAllocator_1; }

#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_ADJUSTSPRITEWINDING_OFFSET UNITYSDK_OFFSET(0x15326860)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_ALLOCRAWVERTSINDICES_OFFSET UNITYSDK_OFFSET(0x1532B700)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_ALLOCTHROUGHDRAWMESH_OFFSET UNITYSDK_OFFSET(0x15326BF0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_APPLYINSET_OFFSET UNITYSDK_OFFSET(0x153253C0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_APPLYVISUALELEMENTCLIPPING_OFFSET UNITYSDK_OFFSET(0x1532D160)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_BEGIN_OFFSET UNITYSDK_OFFSET(0x15326020)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_BUILDENTRYFROMNATIVEMESH_OFFSET UNITYSDK_OFFSET(0x15325690)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_BUILDGRADIENTENTRYFROMNATIVEMESH_OFFSET UNITYSDK_OFFSET(0x1532D3E0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_BUILDRAWENTRYFROMNATIVEMESH_OFFSET UNITYSDK_OFFSET(0x15323FC0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWBORDER_OFFSET UNITYSDK_OFFSET(0x15325A00)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWIMMEDIATE_OFFSET UNITYSDK_OFFSET(0x1532D6F0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWMESH_OFFSET UNITYSDK_OFFSET(0x15326C20)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWRECTANGLEREPEAT_OFFSET UNITYSDK_OFFSET(0x15329450)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWRECTANGLE_OFFSET UNITYSDK_OFFSET(0x15324150)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWSPRITE_OFFSET UNITYSDK_OFFSET(0x15324910)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWTEXTINFO_OFFSET UNITYSDK_OFFSET(0x1532B980)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWTEXT_OFFSET UNITYSDK_OFFSET(0x1532B8E0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWVECTORIMAGE_OFFSET UNITYSDK_OFFSET(0x15324550)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWVISUALELEMENTBACKGROUND_OFFSET UNITYSDK_OFFSET(0x153276B0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWVISUALELEMENTBORDER_OFFSET UNITYSDK_OFFSET(0x1532C0E0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GENERATESTENCILCLIPENTRYFORROUNDEDRECTBACKGROUND_OFFSET UNITYSDK_OFFSET(0x153233F0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GENERATESTENCILCLIPENTRYFORSVGBACKGROUND_OFFSET UNITYSDK_OFFSET(0x15326590)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GETPOOLEDMESHWRITEDATA_OFFSET UNITYSDK_OFFSET(0x1532B7C0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GET_CLOSINGINFO_OFFSET UNITYSDK_OFFSET(0x15325B40)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GET_CURRENTELEMENT_OFFSET UNITYSDK_OFFSET(0x15326000)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GET_ENTRIES_OFFSET UNITYSDK_OFFSET(0x15326010)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GET_MESHGENERATIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x1532D7F0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GET_TOTALINDICES_OFFSET UNITYSDK_OFFSET(0x1532D6E0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GET_TOTALVERTICES_OFFSET UNITYSDK_OFFSET(0x15327130)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GET_VISUALELEMENT_OFFSET UNITYSDK_OFFSET(0x15329440)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_LANDCLIPREGISTERMESH_OFFSET UNITYSDK_OFFSET(0x1532B3D0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_LANDCLIPUNREGISTERMESHDRAWCOMMAND_OFFSET UNITYSDK_OFFSET(0x1532D800)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_MAKEVECTORGRAPHICS_OFFSET UNITYSDK_OFFSET(0x15327140)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_RESET_OFFSET UNITYSDK_OFFSET(0x15325B70)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_SET_CURRENTELEMENT_OFFSET UNITYSDK_OFFSET(0x15327690)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_SET_TOTALINDICES_OFFSET UNITYSDK_OFFSET(0x1532D150)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_SET_TOTALVERTICES_OFFSET UNITYSDK_OFFSET(0x153276A0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_STAMPRECTANGLEWITHSUBRECT_OFFSET UNITYSDK_OFFSET(0x1532B100)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_TRYATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0x15325150)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_VALIDATEMESHWRITEDATA_OFFSET UNITYSDK_OFFSET(0x15325BF0)
#define UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER__CTOR_OFFSET UNITYSDK_OFFSET(0x1532B440)

namespace UnityEngine::UIElements::UIR::Implementation
{
	inline static constexpr unsigned int UIRStylePainter_TypeDefinitionIndex = 49504;

	class UIRStylePainter : public ::System::Object
	{
	public:
		::UnityEngine::UIElements::UIR::RenderChain* m_Owner; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* m_Entries; // 0x18
		::UnityEngine::UIElements::AtlasBase* m_Atlas; // 0x20
		::UnityEngine::UIElements::UIR::VectorImageManager* m_VectorImageManager; // 0x28
		::UnityEngine::UIElements::UIR::Implementation::UIRStylePainter_Entry m_CurrentEntry; // 0x30
		::UnityEngine::UIElements::UIR::Implementation::UIRStylePainter_ClosingInfo m_ClosingInfo; // 0x80
		::System::Int32 m_MaskDepth; // 0xB8
		::System::Int32 m_StencilRef; // 0xBC
		::UnityEngine::UIElements::UIR::BMPAlloc m_ClipRectID; // 0xC0
		::System::Int32 m_SVGBackgroundEntryIndex; // 0xC8
		::System::Byte _padding0[0x4];
		::UnityEngine::UIElements::UIR::TempAllocator_1<::UnityEngine::UIElements::Vertex>* m_VertsPool; // 0xD0
		::UnityEngine::UIElements::UIR::TempAllocator_1<::System::UInt16>* m_IndicesPool; // 0xD8
		::System::Collections::Generic::List_1<::UnityEngine::UIElements::MeshWriteData*>* m_MeshWriteDataPool; // 0xE0
		::System::Int32 m_NextMeshWriteDataPoolItem; // 0xE8
		::System::Byte _padding1[0x4];
		::Il2CppArray<::System::Collections::Generic::List_1<::System::Object*>*>* m_RepeatRectUVList; // 0xF0
		::UnityEngine::UIElements::UIR::MeshBuilder_AllocMeshData_Allocator* m_AllocRawVertsIndicesDelegate; // 0xF8
		::UnityEngine::UIElements::UIR::MeshBuilder_AllocMeshData_Allocator* m_AllocThroughDrawMeshDelegate; // 0x100
		::UnityEngine::UIElements::MeshGenerationContext* _meshGenerationContext_k__BackingField; // 0x108
		::UnityEngine::UIElements::VisualElement* _currentElement_k__BackingField; // 0x110
		::System::Int32 _totalVertices_k__BackingField; // 0x118
		::System::Int32 _totalIndices_k__BackingField; // 0x11C
		::UnityEngine::TextCore::Text::TextInfo* m_TextInfo; // 0x120

		::System::Void _ctor(::UnityEngine::UIElements::UIR::RenderChain* EEA0F1466F7AEE67)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::RenderChain*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER__CTOR_OFFSET))(this, EEA0F1466F7AEE67);
		}

		::System::Void GenerateStencilClipEntryForRoundedRectBackground()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GENERATESTENCILCLIPENTRYFORROUNDEDRECTBACKGROUND_OFFSET))(this);
		}

		::System::Void DrawRectangle(::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams ACF128751E580AF7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWRECTANGLE_OFFSET))(this, ACF128751E580AF7);
		}

		::System::Void DrawBorder(::UnityEngine::UIElements::MeshGenerationContextUtils_BorderParams A81FB758F49B6A14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MeshGenerationContextUtils_BorderParams))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWBORDER_OFFSET))(this, A81FB758F49B6A14);
		}

		::UnityEngine::UIElements::UIR::Implementation::UIRStylePainter_ClosingInfo get_closingInfo()
		{
			return ((::UnityEngine::UIElements::UIR::Implementation::UIRStylePainter_ClosingInfo(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GET_CLOSINGINFO_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_RESET_OFFSET))(this);
		}

		::UnityEngine::UIElements::VisualElement* get_currentElement()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GET_CURRENTELEMENT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::Object*>* get_entries()
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GET_ENTRIES_OFFSET))(this);
		}

		::System::Void Begin(::UnityEngine::UIElements::VisualElement* F0C4ECA279DECEFD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_BEGIN_OFFSET))(this, F0C4ECA279DECEFD);
		}

		::System::Void GenerateStencilClipEntryForSVGBackground()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GENERATESTENCILCLIPENTRYFORSVGBACKGROUND_OFFSET))(this);
		}

		::Il2CppArray<::System::UInt16>* AdjustSpriteWinding(::Il2CppArray<::UnityEngine::Vector2>* F283C7E903021598, ::Il2CppArray<::System::UInt16>* A43396FD6302A16B)
		{
			return ((::Il2CppArray<::System::UInt16>*(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector2>*, ::Il2CppArray<::System::UInt16>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_ADJUSTSPRITEWINDING_OFFSET))(this, F283C7E903021598, A43396FD6302A16B);
		}

		::UnityEngine::UIElements::MeshWriteData* AllocThroughDrawMesh(::System::UInt32 EEEFEBFF36098250, ::System::UInt32 BBC74B5BEEC3F16D, ::UnityEngine::UIElements::UIR::MeshBuilder_AllocMeshData& A858D1D0B61ED4FC)
		{
			return ((::UnityEngine::UIElements::MeshWriteData*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::UnityEngine::UIElements::UIR::MeshBuilder_AllocMeshData&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_ALLOCTHROUGHDRAWMESH_OFFSET))(this, EEEFEBFF36098250, BBC74B5BEEC3F16D, A858D1D0B61ED4FC);
		}

		::System::Int32 get_totalVertices()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GET_TOTALVERTICES_OFFSET))(this);
		}

		::System::Void DrawVectorImage(::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams ACF128751E580AF7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWVECTORIMAGE_OFFSET))(this, ACF128751E580AF7);
		}

		::System::Void set_currentElement(::UnityEngine::UIElements::VisualElement* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::VisualElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_SET_CURRENTELEMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_totalVertices(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_SET_TOTALVERTICES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DrawVisualElementBackground()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWVISUALELEMENTBACKGROUND_OFFSET))(this);
		}

		::System::Void StampRectangleWithSubRect(::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams ACF128751E580AF7, ::UnityEngine::Rect A370F9E8F1C57E6F, ::UnityEngine::Rect A2E3B70F7DD10D6D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams, ::UnityEngine::Rect, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_STAMPRECTANGLEWITHSUBRECT_OFFSET))(this, ACF128751E580AF7, A370F9E8F1C57E6F, A2E3B70F7DD10D6D);
		}

		::System::Void BuildEntryFromNativeMesh(::UnityEngine::UIElements::MeshWriteDataInterface B7EE698906C7A9F3, ::UnityEngine::Texture* B8D498C47B287F78, ::UnityEngine::UIElements::TextureId F80BA410744E8EE2, ::System::Boolean F8968C8E9186DCF8, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::UIElements::MeshGenerationContext_MeshFlags A7D557BFE69CBB13, ::UnityEngine::Rect B7C810912CCCBEA0, ::UnityEngine::UIElements::UIR::VertexFlags A3A0753F291E0EF2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MeshWriteDataInterface, ::UnityEngine::Texture*, ::UnityEngine::UIElements::TextureId, ::System::Boolean, ::UnityEngine::Material*, ::UnityEngine::UIElements::MeshGenerationContext_MeshFlags, ::UnityEngine::Rect, ::UnityEngine::UIElements::UIR::VertexFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_BUILDENTRYFROMNATIVEMESH_OFFSET))(this, B7EE698906C7A9F3, B8D498C47B287F78, F80BA410744E8EE2, F8968C8E9186DCF8, B81365029BF3C26C, A7D557BFE69CBB13, B7C810912CCCBEA0, A3A0753F291E0EF2);
		}

		::System::Void LandClipRegisterMesh(::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex> F283C7E903021598, ::Unity::Collections::NativeSlice_1<::System::UInt16> A43396FD6302A16B, ::System::Int32 EFF1488DC3B09BA5)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::Vertex>, ::Unity::Collections::NativeSlice_1<::System::UInt16>, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_LANDCLIPREGISTERMESH_OFFSET))(this, F283C7E903021598, A43396FD6302A16B, EFF1488DC3B09BA5);
		}

		::System::Void TryAtlasTexture(::UnityEngine::Texture* B8D498C47B287F78, ::UnityEngine::UIElements::MeshGenerationContext_MeshFlags A7D557BFE69CBB13, ::UnityEngine::Rect& F058BF7E30192FDE, ::System::Boolean& A496E36AD071365C, ::UnityEngine::UIElements::TextureId& AAD659BB376435A2, ::UnityEngine::UIElements::UIR::VertexFlags& EC97FF29A3D2A4F7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::UIElements::MeshGenerationContext_MeshFlags, ::UnityEngine::Rect&, ::System::Boolean&, ::UnityEngine::UIElements::TextureId&, ::UnityEngine::UIElements::UIR::VertexFlags&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_TRYATLASTEXTURE_OFFSET))(this, B8D498C47B287F78, A7D557BFE69CBB13, F058BF7E30192FDE, A496E36AD071365C, AAD659BB376435A2, EC97FF29A3D2A4F7);
		}

		::System::Void BuildRawEntryFromNativeMesh(::UnityEngine::UIElements::MeshWriteDataInterface B7EE698906C7A9F3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MeshWriteDataInterface))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_BUILDRAWENTRYFROMNATIVEMESH_OFFSET))(this, B7EE698906C7A9F3);
		}

		::UnityEngine::UIElements::MeshWriteData* AllocRawVertsIndices(::System::UInt32 EEEFEBFF36098250, ::System::UInt32 BBC74B5BEEC3F16D, ::UnityEngine::UIElements::UIR::MeshBuilder_AllocMeshData& A858D1D0B61ED4FC)
		{
			return ((::UnityEngine::UIElements::MeshWriteData*(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::UnityEngine::UIElements::UIR::MeshBuilder_AllocMeshData&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_ALLOCRAWVERTSINDICES_OFFSET))(this, EEEFEBFF36098250, BBC74B5BEEC3F16D, A858D1D0B61ED4FC);
		}

		::UnityEngine::UIElements::MeshWriteData* GetPooledMeshWriteData()
		{
			return ((::UnityEngine::UIElements::MeshWriteData*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GETPOOLEDMESHWRITEDATA_OFFSET))(this);
		}

		::System::Void ValidateMeshWriteData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_VALIDATEMESHWRITEDATA_OFFSET))(this);
		}

		::UnityEngine::UIElements::MeshWriteData* DrawMesh(::System::Int32 EEEFEBFF36098250, ::System::Int32 BBC74B5BEEC3F16D, ::UnityEngine::Texture* B8D498C47B287F78, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::UIElements::MeshGenerationContext_MeshFlags A7D557BFE69CBB13)
		{
			return ((::UnityEngine::UIElements::MeshWriteData*(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Texture*, ::UnityEngine::Material*, ::UnityEngine::UIElements::MeshGenerationContext_MeshFlags))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWMESH_OFFSET))(this, EEEFEBFF36098250, BBC74B5BEEC3F16D, B8D498C47B287F78, B81365029BF3C26C, A7D557BFE69CBB13);
		}

		::System::Void DrawText(::UnityEngine::UIElements::TextElement* BE4BFA8B0F680224)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::TextElement*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWTEXT_OFFSET))(this, BE4BFA8B0F680224);
		}

		::System::Void DrawVisualElementBorder()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWVISUALELEMENTBORDER_OFFSET))(this);
		}

		::System::Void set_totalIndices(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_SET_TOTALINDICES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ApplyInset(::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams& ACF128751E580AF7, ::UnityEngine::Texture* F9EA9852BE79F52C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams&, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_APPLYINSET_OFFSET))(this, ACF128751E580AF7, F9EA9852BE79F52C);
		}

		::UnityEngine::UIElements::VisualElement* get_visualElement()
		{
			return ((::UnityEngine::UIElements::VisualElement*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GET_VISUALELEMENT_OFFSET))(this);
		}

		::System::Void ApplyVisualElementClipping()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_APPLYVISUALELEMENTCLIPPING_OFFSET))(this);
		}

		::System::Void MakeVectorGraphics(::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams ACF128751E580AF7, ::System::Boolean A5E3FBD71A37D74C, ::UnityEngine::UIElements::TextureId B94D7D39CD01CB84, ::System::Int32 A782F7D098E09E48, ::System::Int32& FDC927305C7D5FE4, ::System::Int32& B4F01A88DCE912B3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams, ::System::Boolean, ::UnityEngine::UIElements::TextureId, ::System::Int32, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_MAKEVECTORGRAPHICS_OFFSET))(this, ACF128751E580AF7, A5E3FBD71A37D74C, B94D7D39CD01CB84, A782F7D098E09E48, FDC927305C7D5FE4, B4F01A88DCE912B3);
		}

		::System::Void BuildGradientEntryFromNativeMesh(::UnityEngine::UIElements::MeshWriteDataInterface B7EE698906C7A9F3, ::UnityEngine::UIElements::TextureId FC92B44ED59BDC38)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MeshWriteDataInterface, ::UnityEngine::UIElements::TextureId))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_BUILDGRADIENTENTRYFROMNATIVEMESH_OFFSET))(this, B7EE698906C7A9F3, FC92B44ED59BDC38);
		}

		::System::Int32 get_totalIndices()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GET_TOTALINDICES_OFFSET))(this);
		}

		::System::Void DrawRectangleRepeat(::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams ACF128751E580AF7, ::UnityEngine::Rect A5AA59BA8BE3FFD1, ::System::Single F805DE5219998A41)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams, ::UnityEngine::Rect, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWRECTANGLEREPEAT_OFFSET))(this, ACF128751E580AF7, A5AA59BA8BE3FFD1, F805DE5219998A41);
		}

		::System::Void DrawImmediate(::System::Action* B3D271288425E9AB, ::System::Boolean E9456CE70A2A71DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWIMMEDIATE_OFFSET))(this, B3D271288425E9AB, E9456CE70A2A71DA);
		}

		::UnityEngine::UIElements::MeshGenerationContext* get_meshGenerationContext()
		{
			return ((::UnityEngine::UIElements::MeshGenerationContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_GET_MESHGENERATIONCONTEXT_OFFSET))(this);
		}

		::System::Void DrawSprite(::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams ACF128751E580AF7)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::MeshGenerationContextUtils_RectangleParams))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWSPRITE_OFFSET))(this, ACF128751E580AF7);
		}

		::System::Void LandClipUnregisterMeshDrawCommand(::UnityEngine::UIElements::UIR::RenderChainCommand* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UIElements::UIR::RenderChainCommand*))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_LANDCLIPUNREGISTERMESHDRAWCOMMAND_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void DrawTextInfo(::UnityEngine::TextCore::Text::TextInfo* A4DF0356917B4031, ::UnityEngine::Vector2 A9B543FB0CE9D405, ::System::Boolean FBD12638C0E34263)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::TextCore::Text::TextInfo*, ::UnityEngine::Vector2, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_IMPLEMENTATION_UIRSTYLEPAINTER_DRAWTEXTINFO_OFFSET))(this, A4DF0356917B4031, A9B543FB0CE9D405, FBD12638C0E34263);
		}
	};
}
