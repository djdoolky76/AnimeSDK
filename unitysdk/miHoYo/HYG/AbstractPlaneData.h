#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PVector2.h"
#include "unitysdk/PVector2Int.h"
#include "unitysdk/PVector3.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/FinePlaceBoard.h"
#include "unitysdk/miHoYo/HYG/PlaneEntityEditPermission.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"
#include "unitysdk/AAC218D3345412C9.h"
#include "unitysdk/F4C2C9D86933776C.h"
#include "unitysdk/PlaneTag.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"

class E83645CA24394BC4;
class PlaneTagSelector;
class PlaneTag_B1A37AE2755F6432;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class ICollection_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG { class AbstractPlaneData_IsCellExcluded; }
namespace miHoYo::HYG { class PlaneManager; }

#define MIHOYO_HYG_ABSTRACTPLANEDATA_ADD_EXTERNALCELLVALIDATION_OFFSET UNITYSDK_OFFSET(0xB953300)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_AFTERALLOCATE_OFFSET UNITYSDK_OFFSET(0xB955EC0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_AFTERDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xB952FD0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_AFTERTRANSFORMUPDATE_OFFSET UNITYSDK_OFFSET(0xB954210)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_ALIGNTOSURFACE_OFFSET UNITYSDK_OFFSET(0xB953F20)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_ALLVALIDCELLESTOARRAYNONALLOC_OFFSET UNITYSDK_OFFSET(0xB955A20)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_BEFOREDATAUPDATE_OFFSET UNITYSDK_OFFSET(0xB952B00)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_BEFOREDEALLOCATE_OFFSET UNITYSDK_OFFSET(0xB952690)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_BEFORETRANSFORMUPDATE_OFFSET UNITYSDK_OFFSET(0xB952880)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_EXCLUDEALL_OFFSET UNITYSDK_OFFSET(0xB954C20)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_EXCLUDECELLS_OFFSET UNITYSDK_OFFSET(0xB953CD0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GENERATENEWPLANETAGSELECTOR_OFFSET UNITYSDK_OFFSET(0xB9540F0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GETELEVATION_1_OFFSET UNITYSDK_OFFSET(0xB9544A0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GETELEVATION_OFFSET UNITYSDK_OFFSET(0xB9539E0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0xB952C40)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_EXCLUDEDCELLSHASHSET_OFFSET UNITYSDK_OFFSET(0xB952DA0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_FINESEGMENT_OFFSET UNITYSDK_OFFSET(0xB9566A0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xB9541B0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_IDENTIFIER_OFFSET UNITYSDK_OFFSET(0xB953C60)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_LOCAL2WORLD_OFFSET UNITYSDK_OFFSET(0xB952560)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_MANAGER_OFFSET UNITYSDK_OFFSET(0xB953B20)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_NONEDITABLE_OFFSET UNITYSDK_OFFSET(0xB953380)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_NONSERIALIZABLE_OFFSET UNITYSDK_OFFSET(0xB952680)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PIVOTWORLDEULERANGLES_OFFSET UNITYSDK_OFFSET(0xB952FB0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PIVOTWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xB952750)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PIVOTWORLDROTATION_OFFSET UNITYSDK_OFFSET(0xB953A80)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PLANECELLINDEXCENTER_OFFSET UNITYSDK_OFFSET(0xB954E10)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PLANECENTROIDLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xB952C50)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PLANECENTROIDWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xB952020)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PLANEENTITYGUID_OFFSET UNITYSDK_OFFSET(0xB9566B0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0xB954970)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PLANERECTCENTER_OFFSET UNITYSDK_OFFSET(0xB953390)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PLANESRC_OFFSET UNITYSDK_OFFSET(0xB952740)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_TILEGRIDMANAGER_OFFSET UNITYSDK_OFFSET(0xB9541C0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_UP_OFFSET UNITYSDK_OFFSET(0xB954540)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_WIDTH_OFFSET UNITYSDK_OFFSET(0xB954490)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_WORLD2LOCAL_OFFSET UNITYSDK_OFFSET(0xB9524A0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_GET_WORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0xB951600)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_HASTAG_1_OFFSET UNITYSDK_OFFSET(0xB954E80)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_HASTAG_OFFSET UNITYSDK_OFFSET(0xB951CF0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_INCLUDEALL_OFFSET UNITYSDK_OFFSET(0xB951C40)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_INCLUDECELLS_OFFSET UNITYSDK_OFFSET(0xB955250)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_ISCELLINCLUDED_1_OFFSET UNITYSDK_OFFSET(0xB953B30)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_ISCELLINCLUDED_OFFSET UNITYSDK_OFFSET(0xB9535B0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_ISWITHINPLANE_1_OFFSET UNITYSDK_OFFSET(0xB952770)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_ISWITHINPLANE_2_OFFSET UNITYSDK_OFFSET(0xB954720)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_ISWITHINPLANE_OFFSET UNITYSDK_OFFSET(0xB9514C0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_LOCALDIRECTIONTOWORLDDIRECTION_OFFSET UNITYSDK_OFFSET(0xB954980)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_LOCALFACEDIRTOWORLDFACEDIR_OFFSET UNITYSDK_OFFSET(0xB956370)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_LOCALPOSITION2LOCALCELL_OFFSET UNITYSDK_OFFSET(0xB9533F0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_LOCALPOSITIONTOWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xB9512D0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_LOCALROTATIONTOWORLDROTATION_OFFSET UNITYSDK_OFFSET(0xB9536F0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_RAYCAST_OFFSET UNITYSDK_OFFSET(0xB954800)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_REMOVE_EXTERNALCELLVALIDATION_OFFSET UNITYSDK_OFFSET(0xB955C80)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_RESET_OFFSET UNITYSDK_OFFSET(0xB953100)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_SET_CELLSIZE_OFFSET UNITYSDK_OFFSET(0xB954E70)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_SET_FINESEGMENT_OFFSET UNITYSDK_OFFSET(0xB955D00)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_SET_HEIGHT_OFFSET UNITYSDK_OFFSET(0xB952540)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_SET_MANAGER_OFFSET UNITYSDK_OFFSET(0xB9566C0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_SET_NONEDITABLE_OFFSET UNITYSDK_OFFSET(0xB955A10)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_SET_NONSERIALIZABLE_OFFSET UNITYSDK_OFFSET(0xB9539D0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_SET_PIVOTWORLDEULERANGLES_OFFSET UNITYSDK_OFFSET(0xB953F10)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_SET_PIVOTWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0xB952C30)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0xB951C30)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_SET_WIDTH_OFFSET UNITYSDK_OFFSET(0xB9566D0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_SPHEREOVERLAP_1_OFFSET UNITYSDK_OFFSET(0xB9553F0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_SYNCFROMTRANSFORM_OFFSET UNITYSDK_OFFSET(0xB955F70)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB952090)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_UPDATETRANSFORM_OFFSET UNITYSDK_OFFSET(0xB955820)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_WORLDFACEDIRTOLOCALFACEDIR_OFFSET UNITYSDK_OFFSET(0xB955520)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_WORLDPOSITIONTOLOCALPOSITION_OFFSET UNITYSDK_OFFSET(0xB955D10)
#define MIHOYO_HYG_ABSTRACTPLANEDATA_WORLDROTATIONTOLOCALROTATION_OFFSET UNITYSDK_OFFSET(0xB9521F0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB9534D0)
#define MIHOYO_HYG_ABSTRACTPLANEDATA___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB952550)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AbstractPlaneData_TypeDefinitionIndex = 9525;

	class AbstractPlaneData : public ::System::Object
	{
	public:
		::System::UInt32 _planeId_k__BackingField; // 0x10
		::PVector2 _cellSize_k__BackingField; // 0x14
		::PVector3 _pivotWorldPosition_k__BackingField; // 0x1C
		::PVector3 _pivotWorldEulerAngles_k__BackingField; // 0x28
		::System::UInt32 _width_k__BackingField; // 0x34
		::System::UInt32 _height_k__BackingField; // 0x38
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::PVector2Int>* excludedCells; // 0x40
		::System::String* desc; // 0x48
		::System::Collections::Generic::List_1<::PlaneTagSelector*>* tags; // 0x50
		::System::Boolean _fineSegment_k__BackingField; // 0x58
		::System::Byte _padding1[0x3];
		::miHoYo::HYG::FinePlaceBoard xBoard; // 0x5C
		::miHoYo::HYG::FinePlaceBoard zBoard; // 0x64
		::miHoYo::HYG::PlaneEntityEditPermission planeEntityEditPermission; // 0x6C
		::System::Boolean applyEditPermissonToOwnedEntities; // 0x70
		::System::Boolean isExcludedCellsHashSetDirty; // 0x71
		::System::Byte _padding2[0x6];
		::System::Collections::Generic::HashSet_1<::PVector2Int>* _excludedCellsHashSet; // 0x78
		::UnityEngine::Bounds _cachedWorldBounds; // 0x80
		::PVector3 _cwbPos; // 0x98
		::PVector3 _cwbEuler; // 0xA4
		::PVector2 _cwbCellSize; // 0xB0
		::System::UInt32 _cwbWidth; // 0xB8
		::System::UInt32 _cwbHeight; // 0xBC
		::System::Boolean _cwbValid; // 0xC0
		::System::Boolean _nonEditable_k__BackingField; // 0xC1
		::System::Boolean _nonSerializable_k__BackingField; // 0xC2
		::System::Byte _padding3[0x5];
		::System::Action_1<::miHoYo::HYG::AbstractPlaneData*>* beforeTransformUpdate; // 0xC8
		::System::Action_1<::miHoYo::HYG::AbstractPlaneData*>* afterTransformUpdate; // 0xD0
		::miHoYo::HYG::PlaneManager* _Manager_k__BackingField; // 0xD8
		::miHoYo::HYG::AbstractPlaneData_IsCellExcluded* externalCellValidation; // 0xE0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector3 LocalPositionToWorldPosition(::UnityEngine::Vector3 B054E8E6430BB0A7, ::System::Boolean BF50F9639875A6DB)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_LOCALPOSITIONTOWORLDPOSITION_OFFSET))(this, B054E8E6430BB0A7, BF50F9639875A6DB);
		}

		::System::Boolean IsWithinPlane(::UnityEngine::Vector3 A1B6624EDD6BB55A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_ISWITHINPLANE_OFFSET))(this, A1B6624EDD6BB55A);
		}

		::UnityEngine::Bounds get_worldBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_WORLDBOUNDS_OFFSET))(this);
		}

		::System::Void set_planeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_SET_PLANEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void IncludeAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_INCLUDEALL_OFFSET))(this);
		}

		::System::Boolean HasTag(::PlaneTag ABF5415F54158C67, ::PlaneTag_B1A37AE2755F6432* A5ABBB40C1D9AAAE)
		{
			return ((::System::Boolean(*)(::PVOID, ::PlaneTag, ::PlaneTag_B1A37AE2755F6432*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_HASTAG_OFFSET))(this, ABF5415F54158C67, A5ABBB40C1D9AAAE);
		}

		::UnityEngine::Vector3 get_planeCentroidWorldPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PLANECENTROIDWORLDPOSITION_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_TOSTRING_OFFSET))(this);
		}

		::UnityEngine::Quaternion WorldRotationToLocalRotation(::UnityEngine::Quaternion A13EE29A747F4447)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_WORLDROTATIONTOLOCALROTATION_OFFSET))(this, A13EE29A747F4447);
		}

		::UnityEngine::Matrix4x4 get_world2Local()
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_WORLD2LOCAL_OFFSET))(this);
		}

		::System::Void set_height(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_SET_HEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 get_local2World()
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_LOCAL2WORLD_OFFSET))(this);
		}

		::System::Boolean get_nonSerializable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_NONSERIALIZABLE_OFFSET))(this);
		}

		::System::Void BeforeDeallocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_BEFOREDEALLOCATE_OFFSET))(this);
		}

		::miHoYo::HYG::PlaneSrcType get_planeSrc()
		{
			return ((::miHoYo::HYG::PlaneSrcType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PLANESRC_OFFSET))(this);
		}

		::PVector3 get_pivotWorldPosition()
		{
			return ((::PVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PIVOTWORLDPOSITION_OFFSET))(this);
		}

		::System::Boolean IsWithinPlane_1(::UnityEngine::Vector2Int AA2E58F15FFC3D79)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_ISWITHINPLANE_1_OFFSET))(this, AA2E58F15FFC3D79);
		}

		::System::Void BeforeTransformUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_BEFORETRANSFORMUPDATE_OFFSET))(this);
		}

		::System::Void set_pivotWorldPosition(::PVector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::PVector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_SET_PIVOTWORLDPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::PVector2 get_cellSize()
		{
			return ((::PVector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_CELLSIZE_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_planeCentroidLocalPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PLANECENTROIDLOCALPOSITION_OFFSET))(this);
		}

		::System::Collections::Generic::HashSet_1<::PVector2Int>* get_excludedCellsHashSet()
		{
			return ((::System::Collections::Generic::HashSet_1<::PVector2Int>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_EXCLUDEDCELLSHASHSET_OFFSET))(this);
		}

		::PVector3 get_pivotWorldEulerAngles()
		{
			return ((::PVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PIVOTWORLDEULERANGLES_OFFSET))(this);
		}

		::System::Void AfterDataUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_AFTERDATAUPDATE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_RESET_OFFSET))(this);
		}

		::System::Void add_externalCellValidation(::miHoYo::HYG::AbstractPlaneData_IsCellExcluded* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData_IsCellExcluded*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_ADD_EXTERNALCELLVALIDATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_nonEditable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_NONEDITABLE_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TVector2 get_planeRectCenter()
		{
			return ((::miHoYo::HYG::Tile::TVector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PLANERECTCENTER_OFFSET))(this);
		}

		::UnityEngine::Vector2Int LocalPosition2LocalCell(::UnityEngine::Vector3 B054E8E6430BB0A7)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_LOCALPOSITION2LOCALCELL_OFFSET))(this, B054E8E6430BB0A7);
		}

		::System::Boolean IsCellIncluded(::UnityEngine::Vector3 A2F7D451ACDC3DD4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_ISCELLINCLUDED_OFFSET))(this, A2F7D451ACDC3DD4);
		}

		::UnityEngine::Quaternion LocalRotationToWorldRotation(::UnityEngine::Quaternion B23575F9F099912A, ::System::Boolean BF50F9639875A6DB, ::UnityEngine::Vector3 A1B6624EDD6BB55A)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion, ::System::Boolean, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_LOCALROTATIONTOWORLDROTATION_OFFSET))(this, B23575F9F099912A, BF50F9639875A6DB, A1B6624EDD6BB55A);
		}

		::System::Void set_nonSerializable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_SET_NONSERIALIZABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt16 GetElevation(::UnityEngine::Vector2Int AA2E58F15FFC3D79)
		{
			return ((::System::UInt16(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GETELEVATION_OFFSET))(this, AA2E58F15FFC3D79);
		}

		::UnityEngine::Quaternion get_pivotWorldRotation()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PIVOTWORLDROTATION_OFFSET))(this);
		}

		::miHoYo::HYG::PlaneManager* get_Manager()
		{
			return ((::miHoYo::HYG::PlaneManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_MANAGER_OFFSET))(this);
		}

		::System::Boolean IsCellIncluded_1(::UnityEngine::Vector2Int AA2E58F15FFC3D79)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_ISCELLINCLUDED_1_OFFSET))(this, AA2E58F15FFC3D79);
		}

		::miHoYo::HYG::PlaneIdentifier get_Identifier()
		{
			return ((::miHoYo::HYG::PlaneIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_IDENTIFIER_OFFSET))(this);
		}

		::System::Void ExcludeCells(::UnityEngine::Vector2Int A57DE6C99B0920AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_EXCLUDECELLS_OFFSET))(this, A57DE6C99B0920AB);
		}

		::System::Void set_pivotWorldEulerAngles(::PVector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::PVector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_SET_PIVOTWORLDEULERANGLES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean AlignToSurface(::UnityEngine::Vector3 B054E8E6430BB0A7, ::UnityEngine::Quaternion B23575F9F099912A, ::UnityEngine::Vector3& A1B6624EDD6BB55A, ::UnityEngine::Quaternion& A13EE29A747F4447, ::System::Int32 A456E10DC41BF200, ::System::UInt64 B79AC37560C5A8F2, ::System::Boolean F11C7F7CA2A75CC5)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&, ::System::Int32, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_ALIGNTOSURFACE_OFFSET))(this, B054E8E6430BB0A7, B23575F9F099912A, A1B6624EDD6BB55A, A13EE29A747F4447, A456E10DC41BF200, B79AC37560C5A8F2, F11C7F7CA2A75CC5);
		}

		::PlaneTagSelector* GenerateNewPlaneTagSelector()
		{
			return ((::PlaneTagSelector*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GENERATENEWPLANETAGSELECTOR_OFFSET))(this);
		}

		::System::UInt32 get_height()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_HEIGHT_OFFSET))(this);
		}

		::E83645CA24394BC4* get_TileGridManager()
		{
			return ((::E83645CA24394BC4*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_TILEGRIDMANAGER_OFFSET))(this);
		}

		::System::Void AfterTransformUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_AFTERTRANSFORMUPDATE_OFFSET))(this);
		}

		::System::UInt32 get_width()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_WIDTH_OFFSET))(this);
		}

		::System::UInt16 GetElevation_1(::UnityEngine::Vector2 B054E8E6430BB0A7)
		{
			return ((::System::UInt16(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GETELEVATION_1_OFFSET))(this, B054E8E6430BB0A7);
		}

		::UnityEngine::Vector3 get_up()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_UP_OFFSET))(this);
		}

		::System::Boolean IsWithinPlane_2(::UnityEngine::Vector2 A1B6624EDD6BB55A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_ISWITHINPLANE_2_OFFSET))(this, A1B6624EDD6BB55A);
		}

		::System::Boolean Raycast(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single A304563C19C0F5A9, ::AAC218D3345412C9& FFA658E6477ECE4C)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::AAC218D3345412C9&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_RAYCAST_OFFSET))(this, A1E9FC52BB90CAF8, EB43923D60F530A4, A304563C19C0F5A9, FFA658E6477ECE4C);
		}

		::System::UInt32 get_planeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PLANEID_OFFSET))(this);
		}

		::System::Void BeforeDataUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_BEFOREDATAUPDATE_OFFSET))(this);
		}

		::UnityEngine::Vector3 LocalDirectionToWorldDirection(::UnityEngine::Vector3 F4B4225C7A1D6D42)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_LOCALDIRECTIONTOWORLDDIRECTION_OFFSET))(this, F4B4225C7A1D6D42);
		}

		::System::Void ExcludeAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_EXCLUDEALL_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TVector2 get_planeCellIndexCenter()
		{
			return ((::miHoYo::HYG::Tile::TVector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PLANECELLINDEXCENTER_OFFSET))(this);
		}

		::System::Void set_cellSize(::PVector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::PVector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_SET_CELLSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean HasTag_1(::PlaneTagSelector* B7C5ABB3C3BB521A, ::PlaneTag_B1A37AE2755F6432* A5ABBB40C1D9AAAE)
		{
			return ((::System::Boolean(*)(::PVOID, ::PlaneTagSelector*, ::PlaneTag_B1A37AE2755F6432*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_HASTAG_1_OFFSET))(this, B7C5ABB3C3BB521A, A5ABBB40C1D9AAAE);
		}

		::System::Void IncludeCells(::UnityEngine::Vector2Int A57DE6C99B0920AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_INCLUDECELLS_OFFSET))(this, A57DE6C99B0920AB);
		}

		::System::Boolean SphereOverlap_1(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::F4C2C9D86933776C& EC05283B0823CC6B)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::F4C2C9D86933776C&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_SPHEREOVERLAP_1_OFFSET))(this, FDA3051A4860F5DD, AD4685B9D31C01D3, EC05283B0823CC6B);
		}

		::miHoYo::HYG::FaceDir WorldFaceDirToLocalFaceDir(::miHoYo::HYG::FaceDir F943406413669FEE)
		{
			return ((::miHoYo::HYG::FaceDir(*)(::PVOID, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_WORLDFACEDIRTOLOCALFACEDIR_OFFSET))(this, F943406413669FEE);
		}

		::System::Void UpdateTransform(::PVector3 E344739F61CE9B5B, ::PVector3 B4B8CB8F6EAC53E1)
		{
			return ((::System::Void(*)(::PVOID, ::PVector3, ::PVector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_UPDATETRANSFORM_OFFSET))(this, E344739F61CE9B5B, B4B8CB8F6EAC53E1);
		}

		::System::Void set_nonEditable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_SET_NONEDITABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AllValidCellesToArrayNonAlloc(::System::Collections::Generic::ICollection_1<::UnityEngine::Vector2Int>* B904F4E04F1C3620)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::ICollection_1<::UnityEngine::Vector2Int>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_ALLVALIDCELLESTOARRAYNONALLOC_OFFSET))(this, B904F4E04F1C3620);
		}

		::System::Void remove_externalCellValidation(::miHoYo::HYG::AbstractPlaneData_IsCellExcluded* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::AbstractPlaneData_IsCellExcluded*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_REMOVE_EXTERNALCELLVALIDATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_fineSegment(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_SET_FINESEGMENT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 WorldPositionToLocalPosition(::UnityEngine::Vector3 A1B6624EDD6BB55A, ::System::Boolean B58A2244E4A25514)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_WORLDPOSITIONTOLOCALPOSITION_OFFSET))(this, A1B6624EDD6BB55A, B58A2244E4A25514);
		}

		::System::Void AfterAllocate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_AFTERALLOCATE_OFFSET))(this);
		}

		::System::Void SyncFromTransform(::UnityEngine::Transform* FC109E6EB61D841E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_SYNCFROMTRANSFORM_OFFSET))(this, FC109E6EB61D841E);
		}

		::miHoYo::HYG::FaceDir LocalFaceDirToWorldFaceDir(::miHoYo::HYG::FaceDir E3991DC310E05AA3)
		{
			return ((::miHoYo::HYG::FaceDir(*)(::PVOID, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_LOCALFACEDIRTOWORLDFACEDIR_OFFSET))(this, E3991DC310E05AA3);
		}

		::System::Boolean get_fineSegment()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_FINESEGMENT_OFFSET))(this);
		}

		::System::UInt64 get_planeEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_GET_PLANEENTITYGUID_OFFSET))(this);
		}

		::System::Void set_Manager(::miHoYo::HYG::PlaneManager* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PlaneManager*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_SET_MANAGER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_width(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ABSTRACTPLANEDATA_SET_WIDTH_OFFSET))(this, E195662459BB85EA);
		}
	};
}
