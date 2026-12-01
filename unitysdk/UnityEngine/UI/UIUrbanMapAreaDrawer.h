#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFGPOLHKDPG.h"
#include "unitysdk/MoleMole/Config/SceneConfigRuntimeDataArea.h"
#include "unitysdk/ONAIHJKBKLF.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/UI/RawImage.h"
#include "unitysdk/UnityEngine/UI/SharedUnityObjectResource_1.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/MoleMole/Config/RuntimePolygonBound.h"

namespace MoleMole { class UrbanMapAlertAreaStyle; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Canvas; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::UI { class CanvasScaler; }
namespace UnityEngine::UI { class VertexHelper; }

#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_APPLYMAPUVRECT_OFFSET UNITYSDK_OFFSET(0x1CAC45E0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_BUILDATLASMESH_OFFSET UNITYSDK_OFFSET(0x1CAC74A0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_CALCULATEATLASPADDING_OFFSET UNITYSDK_OFFSET(0x1CAC8100)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_COLLECTATLASSOURCES_OFFSET UNITYSDK_OFFSET(0x1CAC66E0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_DESTROYRUNTIMEOBJECT_OFFSET UNITYSDK_OFFSET(0x1CAC88B0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_ENSURECOVERAGETEXTURE_OFFSET UNITYSDK_OFFSET(0x1CAC7120)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_GETMODIFIEDMATERIALPOST_OFFSET UNITYSDK_OFFSET(0x1CAC8E00)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_GETOUTLINEWIDTHPIXELS_OFFSET UNITYSDK_OFFSET(0x1CAC7F90)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_GET_AREADATA_OFFSET UNITYSDK_OFFSET(0x1CAC2C40)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_GET_CONTOURCOUNT_OFFSET UNITYSDK_OFFSET(0x1CAC2C60)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_GET_DEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x1CAC3720)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_GET_MAPUVRECT_OFFSET UNITYSDK_OFFSET(0x1CAC2BD0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x1CAC3AC0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_GET_POINTCOUNT_OFFSET UNITYSDK_OFFSET(0x1CAC3700)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_ISFINITE_1_OFFSET UNITYSDK_OFFSET(0x1CAC80A0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_ISFINITE_OFFSET UNITYSDK_OFFSET(0x1CAC92F0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_LOADCOVERAGEMATERIAL_OFFSET UNITYSDK_OFFSET(0x1CAC6180)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x1CAC5310)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1CACA030)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1CAC4ED0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1CAC4730)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0x1CAC8B20)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x1CAC52C0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_REBUILDDATAIFNEEDED_OFFSET UNITYSDK_OFFSET(0x1CAC2C80)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_REFRESH_OFFSET UNITYSDK_OFFSET(0x1CAC3EE0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_RELEASECOVERAGEMATERIAL_OFFSET UNITYSDK_OFFSET(0x1CAC51C0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_RELEASECOVERAGETEXTURE_OFFSET UNITYSDK_OFFSET(0x1CAC5010)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_SETAREADATA_OFFSET UNITYSDK_OFFSET(0x1CAC3BB0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_SETMAPCONVERTDATA_OFFSET UNITYSDK_OFFSET(0x1CAC4030)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_SETMAPVIEW_OFFSET UNITYSDK_OFFSET(0x1CAC4260)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_SETSTYLE_OFFSET UNITYSDK_OFFSET(0x1CAC3AE0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_SET_AREADATA_OFFSET UNITYSDK_OFFSET(0x1CAC2C50)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x1CAC3AD0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_TRIANGLEAREATWICE_OFFSET UNITYSDK_OFFSET(0x1CAC9F90)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_TRYPACKATLASROWS_OFFSET UNITYSDK_OFFSET(0x1CAC8670)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_TRYPACKATLAS_OFFSET UNITYSDK_OFFSET(0x1CAC6CA0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_TRYPROJECTCONTOUR_OFFSET UNITYSDK_OFFSET(0x1CAC94D0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_UPDATEATLASPADDING_OFFSET UNITYSDK_OFFSET(0x1CAC6530)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_UPDATECOVERAGETEXTURE_OFFSET UNITYSDK_OFFSET(0x1CAC5540)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_UPDATEOUTLINESCALE_OFFSET UNITYSDK_OFFSET(0x1CAC4860)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_UPDATERECT_OFFSET UNITYSDK_OFFSET(0x1CAC42E0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_UPDATERENDERSTATE_OFFSET UNITYSDK_OFFSET(0x1CAC53C0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER_WORLDTOUV_OFFSET UNITYSDK_OFFSET(0x1CAC9E90)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CACA440)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER__CTOR_OFFSET UNITYSDK_OFFSET(0x1CACA150)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER___BASE_GET_DEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x1CACA680)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER___BASE_ONCANVASHIERARCHYCHANGED_OFFSET UNITYSDK_OFFSET(0x1CACA6E0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1CACA7B0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER___BASE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1CACA7C0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER___BASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1CACA7D0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER___BASE_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0x1CACA7E0)
#define UNITYENGINE_UI_UIURBANMAPAREADRAWER___BASE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0x1CACA7F0)

namespace UnityEngine::UI
{
	inline static constexpr unsigned int UIUrbanMapAreaDrawer_TypeDefinitionIndex = 39469;

	class UIUrbanMapAreaDrawer : public ::UnityEngine::UI::RawImage
	{
	public:
		static ::UnityEngine::UI::SharedUnityObjectResource_1<::UnityEngine::Material*>* StaticGet_FillMaterial()
		{
			return (::UnityEngine::UI::SharedUnityObjectResource_1<::UnityEngine::Material*>*)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer_TypeDefinitionIndex)->GetStaticField(0x53B00);
		}
		static ::UnityEngine::UI::SharedUnityObjectResource_1<::UnityEngine::Material*>* StaticGet_CoverageMaterial()
		{
			return (::UnityEngine::UI::SharedUnityObjectResource_1<::UnityEngine::Material*>*)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer_TypeDefinitionIndex)->GetStaticField(0x53B38);
		}
		static ::System::Int32* StaticGet_BoundsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer_TypeDefinitionIndex)->GetStaticField(0x14FD0);
		}
		static ::System::Int32* StaticGet_ContoursId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer_TypeDefinitionIndex)->GetStaticField(0x14FD4);
		}
		static ::System::Int32* StaticGet_RedOutlineColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer_TypeDefinitionIndex)->GetStaticField(0x14FD8);
		}
		static ::System::Int32* StaticGet_YellowOutlineColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer_TypeDefinitionIndex)->GetStaticField(0x14FDC);
		}
		static ::System::Int32* StaticGet_PointsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer_TypeDefinitionIndex)->GetStaticField(0x14FE0);
		}
		static ::System::Int32* StaticGet_AtlasOffsetsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer_TypeDefinitionIndex)->GetStaticField(0x14FE4);
		}
		static ::System::Int32* StaticGet_MapTextureId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer_TypeDefinitionIndex)->GetStaticField(0x14FE8);
		}
		static ::System::Int32* StaticGet_CountId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer_TypeDefinitionIndex)->GetStaticField(0x14FEC);
		}
		static ::System::Int32* StaticGet_AtlasScaleId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer_TypeDefinitionIndex)->GetStaticField(0x14FF0);
		}
		static ::System::Int32* StaticGet_AtlasBoundsId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer_TypeDefinitionIndex)->GetStaticField(0x14FF4);
		}
		static ::System::Int32* StaticGet_CoverageTextureId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer_TypeDefinitionIndex)->GetStaticField(0x14FF8);
		}
		static ::System::Int32* StaticGet_OutlineWidthId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer_TypeDefinitionIndex)->GetStaticField(0x14FFC);
		}
		static ::System::Int32* StaticGet_AtlasTileCountId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer_TypeDefinitionIndex)->GetStaticField(0x15000);
		}
		static ::System::Int32* StaticGet_RedAreaColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer_TypeDefinitionIndex)->GetStaticField(0x15004);
		}
		static ::System::Int32* StaticGet_YellowAreaColorId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(UIUrbanMapAreaDrawer_TypeDefinitionIndex)->GetStaticField(0x15008);
		}
		// static const ::System::Int32 MaxContours = 0x18; // 0x0
		// static const ::System::Int32 MaxPoints = 0x80; // 0x0
		// static const ::System::Int32 AtlasFilterPadding = 0x2; // 0x0
		// static const ::System::Int32 RedStyle = 0x1; // 0x0
		// static const ::System::Int32 YellowStyle = 0x2; // 0x0
		::Il2CppArray<::UnityEngine::Vector4>* _points; // 0x118
		::Il2CppArray<::UnityEngine::Vector4>* _contours; // 0x120
		::Il2CppArray<::UnityEngine::Vector4>* _bounds; // 0x128
		::Il2CppArray<::UnityEngine::Vector2>* _projectedContour; // 0x130
		::Il2CppArray<::UnityEngine::Vector3>* _paddingWorldCorners; // 0x138
		::System::Collections::Generic::List_1<::UnityEngine::RectInt>* _atlasSources; // 0x140
		::Il2CppArray<::UnityEngine::Vector2Int>* _atlasOrigins; // 0x148
		::Il2CppArray<::UnityEngine::Vector4>* _atlasBounds; // 0x150
		::Il2CppArray<::UnityEngine::Vector4>* _atlasOffsets; // 0x158
		::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _atlasVertices; // 0x160
		::System::Collections::Generic::List_1<::UnityEngine::Vector2>* _atlasUVs; // 0x168
		::System::Collections::Generic::List_1<::System::Int32>* _atlasIndices; // 0x170
		::Il2CppArray<::UnityEngine::Vector2Int>* _atlasShelves; // 0x178
		::Il2CppArray<::UnityEngine::Vector2Int>* _atlasTrialOrigins; // 0x180
		::UnityEngine::Mesh* _atlasMesh; // 0x188
		::UnityEngine::Rendering::CommandBuffer* _atlasCommands; // 0x190
		::UnityEngine::Vector4 _atlasScale; // 0x198
		::System::Boolean _atlasBakeFailed; // 0x1A8
		::System::Boolean _atlasPaddingDirty; // 0x1A9
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector2 _atlasPaddingUVSize; // 0x1AC
		::System::Int32 _atlasPadding; // 0x1B4
		::MoleMole::UrbanMapAlertAreaStyle* _style; // 0x1B8
		::EFGPOLHKDPG _map; // 0x1C0
		::System::Collections::Generic::IReadOnlyList_1<::ONAIHJKBKLF>* _areaTypes; // 0x1F8
		::UnityEngine::Material* _instanceMaterial; // 0x200
		::UnityEngine::Material* _renderMaterial; // 0x208
		::System::Nullable_1<::UnityEngine::Rect> _mapUVRect; // 0x210
		::System::Byte _padding1[0x10];
		::UnityEngine::Material* _coverageMaterial; // 0x228
		::System::Boolean _coverageMaterialLoadAttempted; // 0x230
		::System::Boolean _coverageMaterialRetained; // 0x231
		::System::Byte _padding2[0x6];
		::UnityEngine::RenderTexture* _coverageTexture; // 0x238
		::UnityEngine::Texture* _bakedMapTexture; // 0x240
		::System::Boolean _coverageDirty; // 0x248
		::System::Boolean _coverageGeometryDirty; // 0x249
		::System::Byte _padding3[0x6];
		::UnityEngine::Canvas* _outlineCanvas; // 0x250
		::UnityEngine::UI::CanvasScaler* _outlineCanvasScaler; // 0x258
		::System::Single _outlinePixelsPerUnit; // 0x260
		::System::Int32 _contourCount; // 0x264
		::System::Int32 _pointCount; // 0x268
		::System::Boolean _dataDirty; // 0x26C
		::System::Boolean _materialRetained; // 0x26D
		::System::Byte _padding4[0x2];
		::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Config::SceneConfigRuntimeDataArea>* _AreaData_k__BackingField; // 0x270

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER__CCTOR_OFFSET))();
		}

		::UnityEngine::Rect get_MapUVRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_GET_MAPUVRECT_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Config::SceneConfigRuntimeDataArea>* get_AreaData()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Config::SceneConfigRuntimeDataArea>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_GET_AREADATA_OFFSET))(this);
		}

		::System::Void set_AreaData(::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Config::SceneConfigRuntimeDataArea>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Config::SceneConfigRuntimeDataArea>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_SET_AREADATA_OFFSET))(this, value);
		}

		::System::Int32 get_ContourCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_GET_CONTOURCOUNT_OFFSET))(this);
		}

		::System::Int32 get_PointCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_GET_POINTCOUNT_OFFSET))(this);
		}

		::UnityEngine::Material* get_defaultMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_GET_DEFAULTMATERIAL_OFFSET))(this);
		}

		::UnityEngine::Material* get_material()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_GET_MATERIAL_OFFSET))(this);
		}

		::System::Void set_material(::UnityEngine::Material* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_SET_MATERIAL_OFFSET))(this, value);
		}

		::System::Void SetStyle(::MoleMole::UrbanMapAlertAreaStyle* style)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UrbanMapAlertAreaStyle*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_SETSTYLE_OFFSET))(this, style);
		}

		::System::Void SetAreaData(::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Config::SceneConfigRuntimeDataArea>* areas, ::System::Collections::Generic::IReadOnlyList_1<::ONAIHJKBKLF>* areaTypes)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::MoleMole::Config::SceneConfigRuntimeDataArea>*, ::System::Collections::Generic::IReadOnlyList_1<::ONAIHJKBKLF>*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_SETAREADATA_OFFSET))(this, areas, areaTypes);
		}

		::System::Void SetMapConvertData(::EFGPOLHKDPG map)
		{
			return ((::System::Void(*)(::PVOID, ::EFGPOLHKDPG))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_SETMAPCONVERTDATA_OFFSET))(this, map);
		}

		::System::Void SetMapView(::UnityEngine::Texture* mapTexture, ::UnityEngine::Rect visibleUVRect)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_SETMAPVIEW_OFFSET))(this, mapTexture, visibleUVRect);
		}

		::System::Void UpdateRect(::UnityEngine::Rect visibleUVRect)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_UPDATERECT_OFFSET))(this, visibleUVRect);
		}

		::System::Void ApplyMapUVRect(::UnityEngine::Material* renderMaterial)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_APPLYMAPUVRECT_OFFSET))(this, renderMaterial);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_REFRESH_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}

		::System::Void OnCanvasHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_ONCANVASHIERARCHYCHANGED_OFFSET))(this);
		}

		::System::Void UpdateRenderState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_UPDATERENDERSTATE_OFFSET))(this);
		}

		::System::Void UpdateCoverageTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_UPDATECOVERAGETEXTURE_OFFSET))(this);
		}

		::System::Single GetOutlineWidthPixels()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_GETOUTLINEWIDTHPIXELS_OFFSET))(this);
		}

		::System::Void UpdateAtlasPadding(::UnityEngine::Texture* mapTexture)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_UPDATEATLASPADDING_OFFSET))(this, mapTexture);
		}

		::System::Int32 CalculateAtlasPadding(::UnityEngine::Texture* mapTexture, ::UnityEngine::Vector2 uvSize)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Texture*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_CALCULATEATLASPADDING_OFFSET))(this, mapTexture, uvSize);
		}

		::System::Void CollectAtlasSources(::UnityEngine::Vector2Int mapSize)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_COLLECTATLASSOURCES_OFFSET))(this, mapSize);
		}

		::System::Boolean TryPackAtlas(::UnityEngine::Vector2Int& atlasSize)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_TRYPACKATLAS_OFFSET))(this, atlasSize);
		}

		::System::Boolean TryPackAtlasRows(::System::Int32 width, ::System::Int32 heightLimit, ::UnityEngine::Vector2Int& packedSize)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Vector2Int&))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_TRYPACKATLASROWS_OFFSET))(this, width, heightLimit, packedSize);
		}

		::System::Boolean EnsureCoverageTexture(::UnityEngine::Vector2Int size)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_ENSURECOVERAGETEXTURE_OFFSET))(this, size);
		}

		::System::Void BuildAtlasMesh(::UnityEngine::Vector2Int mapSize, ::UnityEngine::Vector2Int atlasSize)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_BUILDATLASMESH_OFFSET))(this, mapSize, atlasSize);
		}

		::System::Void LoadCoverageMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_LOADCOVERAGEMATERIAL_OFFSET))(this);
		}

		::System::Void ReleaseCoverageMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_RELEASECOVERAGEMATERIAL_OFFSET))(this);
		}

		::System::Void ReleaseCoverageTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_RELEASECOVERAGETEXTURE_OFFSET))(this);
		}

		::System::Void UpdateOutlineScale()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_UPDATEOUTLINESCALE_OFFSET))(this);
		}

		::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* vh)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_ONPOPULATEMESH_OFFSET))(this, vh);
		}

		::System::Void GetModifiedMaterialPost(::UnityEngine::Material* renderMaterial)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_GETMODIFIEDMATERIALPOST_OFFSET))(this, renderMaterial);
		}

		::System::Void RebuildDataIfNeeded()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_REBUILDDATAIFNEEDED_OFFSET))(this);
		}

		::System::Boolean TryProjectContour(::MoleMole::Config::RuntimePolygonBound contour, ::UnityEngine::Vector4& bounds)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::RuntimePolygonBound, ::UnityEngine::Vector4&))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_TRYPROJECTCONTOUR_OFFSET))(this, contour, bounds);
		}

		static ::System::Double TriangleAreaTwice(::UnityEngine::Vector2 origin, ::UnityEngine::Vector2 a, ::UnityEngine::Vector2 b)
		{
			return ((::System::Double(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_TRIANGLEAREATWICE_OFFSET))(origin, a, b);
		}

		static ::System::Boolean IsFinite(::UnityEngine::Vector3 value)
		{
			return ((::System::Boolean(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_ISFINITE_OFFSET))(value);
		}

		static ::System::Boolean IsFinite_1(::System::Single value)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_ISFINITE_1_OFFSET))(value);
		}

		::UnityEngine::Vector2 WorldToUV(::UnityEngine::Vector3 world)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_WORLDTOUV_OFFSET))(this, world);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void DestroyRuntimeObject(::UnityEngine::Object* instance)
		{
			return ((::System::Void(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER_DESTROYRUNTIMEOBJECT_OFFSET))(instance);
		}

		::UnityEngine::Material* __base_get_defaultMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER___BASE_GET_DEFAULTMATERIAL_OFFSET))(this);
		}

		::System::Void __base_OnCanvasHierarchyChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER___BASE_ONCANVASHIERARCHYCHANGED_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER___BASE_ONDISABLE_OFFSET))(this);
		}

		::System::Void __base_OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER___BASE_ONENABLE_OFFSET))(this);
		}

		::System::Void __base_OnPopulateMesh(::UnityEngine::UI::VertexHelper* P0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::VertexHelper*))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER___BASE_ONPOPULATEMESH_OFFSET))(this, P0);
		}

		::System::Void __base_OnRectTransformDimensionsChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UI_UIURBANMAPAREADRAWER___BASE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET))(this);
		}
	};
}
