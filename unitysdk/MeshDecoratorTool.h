#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MeshDecoratorTool_HowToSimplifyPoints.h"
#include "unitysdk/MeshDecoratorTool_PlaceMode.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Space.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Transform; }

#define MESHDECORATORTOOL_BENDNORMAL_OFFSET UNITYSDK_OFFSET(0xC31EE20)
#define MESHDECORATORTOOL_BRUSHCOLOR_OFFSET UNITYSDK_OFFSET(0xC31EC40)
#define MESHDECORATORTOOL_CLEARPLACEDDECORATORMESH_OFFSET UNITYSDK_OFFSET(0xC31B960)
#define MESHDECORATORTOOL_COMBINEASGRASSBASEDONCHUNK_OFFSET UNITYSDK_OFFSET(0xC325C00)
#define MESHDECORATORTOOL_COMBINEASGRASS_OFFSET UNITYSDK_OFFSET(0xC323280)
#define MESHDECORATORTOOL_COMBINEBASEDONCHUNK_OFFSET UNITYSDK_OFFSET(0xC31F550)
#define MESHDECORATORTOOL_COMBINE_OFFSET UNITYSDK_OFFSET(0xC31D5C0)
#define MESHDECORATORTOOL_EXPORTASGRASSBASEDONCHUNK_OFFSET UNITYSDK_OFFSET(0xC31B8C0)
#define MESHDECORATORTOOL_EXPORTASGRASS_OFFSET UNITYSDK_OFFSET(0xC31F400)
#define MESHDECORATORTOOL_EXPORTBASEDONCHUNK_OFFSET UNITYSDK_OFFSET(0xC325B50)
#define MESHDECORATORTOOL_EXPORTLODS_OFFSET UNITYSDK_OFFSET(0xC31F360)
#define MESHDECORATORTOOL_EXPORT_OFFSET UNITYSDK_OFFSET(0xC31F4A0)
#define MESHDECORATORTOOL_GET_ALLPLACEABLEPOINTSCOUNT_OFFSET UNITYSDK_OFFSET(0xC325CA0)
#define MESHDECORATORTOOL_GET_ALLPOINTS_OFFSET UNITYSDK_OFFSET(0xC325BF0)
#define MESHDECORATORTOOL_GET_PREDICTMESHVERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0xC320F90)
#define MESHDECORATORTOOL_GET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0xC31F650)
#define MESHDECORATORTOOL_GET_SIMPLIFIEDPLACEABLEPOINTSCOUNT_OFFSET UNITYSDK_OFFSET(0xC321020)
#define MESHDECORATORTOOL_GET_SIMPLIFIEDPOINTS_OFFSET UNITYSDK_OFFSET(0xC31F540)
#define MESHDECORATORTOOL_LERPNORMALBYDISTANCE_OFFSET UNITYSDK_OFFSET(0xC3253F0)
#define MESHDECORATORTOOL_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xC31F660)
#define MESHDECORATORTOOL_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xC3258A0)
#define MESHDECORATORTOOL_ONMESHCHANGED_OFFSET UNITYSDK_OFFSET(0xC31B050)
#define MESHDECORATORTOOL_OPENVERTEXCOLORBRUSHEDITORWINDOW_OFFSET UNITYSDK_OFFSET(0xC325CC0)
#define MESHDECORATORTOOL_PLACE_OFFSET UNITYSDK_OFFSET(0xC321040)
#define MESHDECORATORTOOL_PRECALCULATEPLACEABLEPOINTS_OFFSET UNITYSDK_OFFSET(0xC3240F0)
#define MESHDECORATORTOOL_RESETBOUNDS_OFFSET UNITYSDK_OFFSET(0xC31AFB0)
#define MESHDECORATORTOOL_RESET_OFFSET UNITYSDK_OFFSET(0xC324010)
#define MESHDECORATORTOOL_SETMESHVERTEXCOLOR_OFFSET UNITYSDK_OFFSET(0xC31AAD0)
#define MESHDECORATORTOOL_SET_RANDOMSEED_OFFSET UNITYSDK_OFFSET(0xC31F5F0)
#define MESHDECORATORTOOL_SHOULDENABLEVERTEXCOLOREDIT_OFFSET UNITYSDK_OFFSET(0xC323EB0)
#define MESHDECORATORTOOL_SHOULDSHOWSCALEERROR_OFFSET UNITYSDK_OFFSET(0xC31BD80)
#define MESHDECORATORTOOL_SHOWALLPOINTSBRUSHEDITWINDOW_OFFSET UNITYSDK_OFFSET(0xC31BCE0)
#define MESHDECORATORTOOL_SHOWSIMPLFIEDPOINTSBRUSHEDITWINDOW_OFFSET UNITYSDK_OFFSET(0xC323F70)
#define MESHDECORATORTOOL_SIMPLIFYPLACEABLEPOINTS_OFFSET UNITYSDK_OFFSET(0xC31BE90)
#define MESHDECORATORTOOL_SPLITTRIANGLE_OFFSET UNITYSDK_OFFSET(0xC325020)
#define MESHDECORATORTOOL_USEMASK_OFFSET UNITYSDK_OFFSET(0xC31A180)
#define MESHDECORATORTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC31BAB0)

inline static constexpr unsigned int MeshDecoratorTool_TypeDefinitionIndex = 12289;

class MeshDecoratorTool : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Mesh* mesh; // 0x20
	::UnityEngine::Bounds worldValidBoundingBox; // 0x28
	::System::Single splitAreaThreshold; // 0x40
	::System::Single voxelSize_x; // 0x44
	::System::Single voxelSize_y; // 0x48
	::System::Single voxelSize_z; // 0x4C
	::MeshDecoratorTool_HowToSimplifyPoints howToSimplifyPoints; // 0x50
	::MeshDecoratorTool_PlaceMode placeMode; // 0x54
	::System::Single downSplitPercent; // 0x58
	::System::Byte _padding0[0x4];
	::System::String* _randomSeed; // 0x60
	::System::Single randomFrequency; // 0x68
	::System::Single randomThreshold; // 0x6C
	::System::Single randomMinValueMapping; // 0x70
	::System::Single randomMaxValueMapping; // 0x74
	::UnityEngine::Mesh* decoratorMesh; // 0x78
	::UnityEngine::Material* decoratorMaterial; // 0x80
	::UnityEngine::Space scaleSpace; // 0x88
	::UnityEngine::Vector2 scaleRange_Y; // 0x8C
	::UnityEngine::Vector2 scaleRange_Y_bottom; // 0x94
	::UnityEngine::Vector2 scaleRange_XZ; // 0x9C
	::UnityEngine::Vector2 positionRange_Y; // 0xA4
	::UnityEngine::Vector2 positionRange_XZ; // 0xAC
	::UnityEngine::Vector2 rotationRange_X; // 0xB4
	::UnityEngine::Vector2 rotationRange_Y; // 0xBC
	::UnityEngine::Vector2 rotationRange_Z; // 0xC4
	::System::Single verticalBendingFactor; // 0xCC
	::System::Single maxBendingAngle; // 0xD0
	::System::Single defaultBendingAngle; // 0xD4
	::System::Single bendingPowAtten; // 0xD8
	::System::Byte _padding1[0x4];
	::UnityEngine::Texture2D* Mask; // 0xE0
	::System::Boolean normalUp; // 0xE8
	::System::Boolean includingVertexColor; // 0xE9
	::System::Byte _padding2[0x2];
	::UnityEngine::Vector3Int chunkSize; // 0xEC
	::System::Single cubeSize; // 0xF8
	::System::Single normalLen; // 0xFC
	::UnityEngine::Color meshGizmosColor; // 0x100
	::System::Boolean disableGizmos; // 0x110
	::System::Byte _padding3[0x3];
	::UnityEngine::Color color_1; // 0x114
	::UnityEngine::Color color_2; // 0x124
	::UnityEngine::Color color_3; // 0x134
	::UnityEngine::Color color_4; // 0x144
	::UnityEngine::Color color_5; // 0x154
	::UnityEngine::Color color_99; // 0x164
	::System::Byte _padding4[0x4];
	::System::Collections::Generic::List_1<::System::Object*>* _allPoints; // 0x178
	::System::Collections::Generic::List_1<::System::Object*>* _simplifiedPoints; // 0x180
	::UnityEngine::Mesh* combinedMesh; // 0x188
	::System::Collections::Generic::List_1<::UnityEngine::Mesh*>* combinedChunkMesh; // 0x190

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL__CTOR_OFFSET))(this);
	}

	::System::Void UseMask()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_USEMASK_OFFSET))(this);
	}

	::System::Void ResetBounds()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_RESETBOUNDS_OFFSET))(this);
	}

	::System::Void ExportAsGrassBasedOnChunk()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_EXPORTASGRASSBASEDONCHUNK_OFFSET))(this);
	}

	::System::Void ClearPlacedDecoratorMesh()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_CLEARPLACEDDECORATORMESH_OFFSET))(this);
	}

	::System::Void ShowAllPointsBrushEditWindow()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_SHOWALLPOINTSBRUSHEDITWINDOW_OFFSET))(this);
	}

	::System::Boolean ShouldShowScaleError()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_SHOULDSHOWSCALEERROR_OFFSET))(this);
	}

	::System::Void SimplifyPlaceablePoints()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_SIMPLIFYPLACEABLEPOINTS_OFFSET))(this);
	}

	::System::Void Combine()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_COMBINE_OFFSET))(this);
	}

	::System::Void BrushColor(::UnityEngine::Vector3 EF89EF3C2D488941, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Gradient* E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_BRUSHCOLOR_OFFSET))(this, EF89EF3C2D488941, AD4685B9D31C01D3, E82EDB15B6C516A7);
	}

	static ::UnityEngine::Vector3 BendNormal(::UnityEngine::Vector3 A658F874DAE39956, ::System::Single A376603F11120143, ::System::Single FE20271EB45E203D, ::System::Single B16B9E63B4B63BE6, ::System::Single FEB7FF51A218DBB5, ::System::Single BA9D2D432524BCDD)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_BENDNORMAL_OFFSET))(A658F874DAE39956, A376603F11120143, FE20271EB45E203D, B16B9E63B4B63BE6, FEB7FF51A218DBB5, BA9D2D432524BCDD);
	}

	::System::Void ExportLODs()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_EXPORTLODS_OFFSET))(this);
	}

	::System::Void ExportAsGrass()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_EXPORTASGRASS_OFFSET))(this);
	}

	::System::Void Export()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_EXPORT_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* get_simplifiedPoints()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_GET_SIMPLIFIEDPOINTS_OFFSET))(this);
	}

	::System::Void CombineBasedOnChunk()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_COMBINEBASEDONCHUNK_OFFSET))(this);
	}

	::System::Void set_randomSeed(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_SET_RANDOMSEED_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* get_randomSeed()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_GET_RANDOMSEED_OFFSET))(this);
	}

	::System::Void OnDrawGizmosSelected()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_ONDRAWGIZMOSSELECTED_OFFSET))(this);
	}

	::System::Void SetMeshVertexColor(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Gradient* E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Gradient*))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_SETMESHVERTEXCOLOR_OFFSET))(this, A729875DF9D84702, E82EDB15B6C516A7);
	}

	::System::Int32 get_predictMeshVertexCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_GET_PREDICTMESHVERTEXCOUNT_OFFSET))(this);
	}

	::System::Void Place()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_PLACE_OFFSET))(this);
	}

	::System::Void CombineAsGrass()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_COMBINEASGRASS_OFFSET))(this);
	}

	::System::Void OnMeshChanged()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_ONMESHCHANGED_OFFSET))(this);
	}

	::System::Boolean ShouldEnableVertexColorEdit()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_SHOULDENABLEVERTEXCOLOREDIT_OFFSET))(this);
	}

	::System::Void ShowSimplfiedPointsBrushEditWindow()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_SHOWSIMPLFIEDPOINTSBRUSHEDITWINDOW_OFFSET))(this);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_RESET_OFFSET))(this);
	}

	::System::Void PrecalculatePlaceablePoints()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_PRECALCULATEPLACEABLEPOINTS_OFFSET))(this);
	}

	::System::Void OnDrawGizmos()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_ONDRAWGIZMOS_OFFSET))(this);
	}

	::System::Void ExportBasedOnChunk()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_EXPORTBASEDONCHUNK_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* get_allPoints()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_GET_ALLPOINTS_OFFSET))(this);
	}

	::System::Void CombineAsGrassBasedOnChunk()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_COMBINEASGRASSBASEDONCHUNK_OFFSET))(this);
	}

	::System::Int32 get_simplifiedPlaceablePointsCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_GET_SIMPLIFIEDPLACEABLEPOINTSCOUNT_OFFSET))(this);
	}

	static ::System::Void SplitTriangle(::UnityEngine::Vector3 F0CA800FEF183053, ::UnityEngine::Vector3 B85943F189C5AAA7, ::UnityEngine::Vector3 E5DBE49FC4A4B7E6, ::System::Single B1BA0EC2525A766C, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& A73673CEA1F7D31D)
	{
		return ((::System::Void(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*&))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_SPLITTRIANGLE_OFFSET))(F0CA800FEF183053, B85943F189C5AAA7, E5DBE49FC4A4B7E6, B1BA0EC2525A766C, A73673CEA1F7D31D);
	}

	static ::UnityEngine::Vector3 LerpNormalByDistance(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::UnityEngine::Vector3 F0CA800FEF183053, ::UnityEngine::Vector3 B85943F189C5AAA7, ::UnityEngine::Vector3 E5DBE49FC4A4B7E6, ::UnityEngine::Vector3 F67E5E7D7C51BA32, ::UnityEngine::Vector3 FC6EBA1B3982D5A4, ::UnityEngine::Vector3 BF25D6D8E60A8959)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_LERPNORMALBYDISTANCE_OFFSET))(F9EF1CDB5AE4F0DF, F0CA800FEF183053, B85943F189C5AAA7, E5DBE49FC4A4B7E6, F67E5E7D7C51BA32, FC6EBA1B3982D5A4, BF25D6D8E60A8959);
	}

	::System::Int32 get_allPlaceablePointsCount()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_GET_ALLPLACEABLEPOINTSCOUNT_OFFSET))(this);
	}

	::System::Void OpenVertexColorBrushEditorWindow()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MESHDECORATORTOOL_OPENVERTEXCOLORBRUSHEDITORWINDOW_OFFSET))(this);
	}
};
