#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"
#include "unitysdk/miHoYo/HYG/PlaneCellDirection4.h"
#include "unitysdk/miHoYo/HYG/PlaneCellDirection8.h"
#include "unitysdk/miHoYo/HYG/PlaneSrcType.h"
#include "unitysdk/AB6187DF04364891.h"
#include "unitysdk/BDC1D91C43AE8125.h"
#include "unitysdk/CellRect.h"
#include "unitysdk/FBAA11D396BF9FB0.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/RectInt.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"
#include "unitysdk/miHoYo/HYG/PlaneIdentifier.h"

namespace miHoYo::HYG { class AbstractPlaneData; }

#define COORDCONVERTER_CALCULATEAREARECT_1_OFFSET UNITYSDK_OFFSET(0x9EF0A90)
#define COORDCONVERTER_CALCULATEAREARECT_2_OFFSET UNITYSDK_OFFSET(0x9EF2550)
#define COORDCONVERTER_CALCULATEAREARECT_3_OFFSET UNITYSDK_OFFSET(0x9EF2A70)
#define COORDCONVERTER_CALCULATEAREARECT_OFFSET UNITYSDK_OFFSET(0x9EF0790)
#define COORDCONVERTER_CALCULATECELLRECT_1_OFFSET UNITYSDK_OFFSET(0x9EEDFA0)
#define COORDCONVERTER_CALCULATECELLRECT_2_OFFSET UNITYSDK_OFFSET(0x9EF1900)
#define COORDCONVERTER_CALCULATECELLRECT_3_OFFSET UNITYSDK_OFFSET(0x9EF1BE0)
#define COORDCONVERTER_CALCULATECELLRECT_4_OFFSET UNITYSDK_OFFSET(0x9EF2180)
#define COORDCONVERTER_CALCULATECELLRECT_OFFSET UNITYSDK_OFFSET(0x9EEDCD0)
#define COORDCONVERTER_CALCULATEDIRECTIONALSIZE_1_OFFSET UNITYSDK_OFFSET(0x9EEBFE0)
#define COORDCONVERTER_CALCULATEDIRECTIONALSIZE_OFFSET UNITYSDK_OFFSET(0x9EEE120)
#define COORDCONVERTER_CALCULATEGRIDENTITYPIVOTWORLDPOSITION_1_OFFSET UNITYSDK_OFFSET(0x9EF3230)
#define COORDCONVERTER_CALCULATEGRIDENTITYPIVOTWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x9EEF170)
#define COORDCONVERTER_DIRECTIONTOFACEDIR_OFFSET UNITYSDK_OFFSET(0x9EED920)
#define COORDCONVERTER_ENTITYCELLCENTERPOINTTOWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x9EE8240)
#define COORDCONVERTER_ENTITYCELLPOINTTOTILEPOINT_OFFSET UNITYSDK_OFFSET(0x9EEEBB0)
#define COORDCONVERTER_ENTITYCELLPOINTTOWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x9EEEDE0)
#define COORDCONVERTER_ENTITYCELLTOTILECORNERINDEX_OFFSET UNITYSDK_OFFSET(0x9EECF80)
#define COORDCONVERTER_ENTITYCELLTOTILEINDEX_OFFSET UNITYSDK_OFFSET(0x9EF0A50)
#define COORDCONVERTER_ENTITYCELLTOWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x9EEEC80)
#define COORDCONVERTER_ENTITYCELLTOWORLDRECT_OFFSET UNITYSDK_OFFSET(0x9EF3400)
#define COORDCONVERTER_FACEDIR2ROTATION_OFFSET UNITYSDK_OFFSET(0x9EEF510)
#define COORDCONVERTER_FACEDIRTOCELLOFFSET_OFFSET UNITYSDK_OFFSET(0x9EEFC80)
#define COORDCONVERTER_FACEDIRTOPLANEDIR4_OFFSET UNITYSDK_OFFSET(0x9EEDEB0)
#define COORDCONVERTER_FACEDIRTOPLANEDIR8_OFFSET UNITYSDK_OFFSET(0x9EF2080)
#define COORDCONVERTER_FACEDIRTOWORLDOFFSET_OFFSET UNITYSDK_OFFSET(0x9EEFBA0)
#define COORDCONVERTER_FACEDIRTOYAW_OFFSET UNITYSDK_OFFSET(0x9EED620)
#define COORDCONVERTER_GETANCHORPOSITIONOFFSETTOROOTCELL_OFFSET UNITYSDK_OFFSET(0x9EEC290)
#define COORDCONVERTER_GETDEFAULTTILEGRIDCELLELEVATION_OFFSET UNITYSDK_OFFSET(0x9EF2920)
#define COORDCONVERTER_GETEXTENDEDRECTFORHOUSEAREA_OFFSET UNITYSDK_OFFSET(0x9EF0EE0)
#define COORDCONVERTER_GETRELATIVEDIR_OFFSET UNITYSDK_OFFSET(0x9EF0C30)
#define COORDCONVERTER_ISENTITYCELLVALID_OFFSET UNITYSDK_OFFSET(0x9EECA30)
#define COORDCONVERTER_ISTILECORNERINDEXVALID_OFFSET UNITYSDK_OFFSET(0x9EEFE50)
#define COORDCONVERTER_ISTILEINDEXVALID_OFFSET UNITYSDK_OFFSET(0x9EF1D20)
#define COORDCONVERTER_ISWORLDPOSVALID_OFFSET UNITYSDK_OFFSET(0x9EF3920)
#define COORDCONVERTER_PIVOTPOSITIONTOROOTCELL_1_OFFSET UNITYSDK_OFFSET(0x9EF3A80)
#define COORDCONVERTER_PIVOTPOSITIONTOROOTCELL_OFFSET UNITYSDK_OFFSET(0x9EEBE10)
#define COORDCONVERTER_PLANEDIR4TOFACEDIR_OFFSET UNITYSDK_OFFSET(0x9EF09A0)
#define COORDCONVERTER_PLANEDIR4TOYAW_OFFSET UNITYSDK_OFFSET(0x9EF29D0)
#define COORDCONVERTER_PLANEDIR8TOFACEDIR_OFFSET UNITYSDK_OFFSET(0x9EED460)
#define COORDCONVERTER_PLANEDIR8TOYAW_OFFSET UNITYSDK_OFFSET(0x9EED880)
#define COORDCONVERTER_ROTATEBY_1_OFFSET UNITYSDK_OFFSET(0x9EF36F0)
#define COORDCONVERTER_ROTATEBY_OFFSET UNITYSDK_OFFSET(0x9EED540)
#define COORDCONVERTER_ROTATE_1_OFFSET UNITYSDK_OFFSET(0x9EECFC0)
#define COORDCONVERTER_ROTATE_2_OFFSET UNITYSDK_OFFSET(0x9EEE2E0)
#define COORDCONVERTER_ROTATE_3_OFFSET UNITYSDK_OFFSET(0x9EEC0A0)
#define COORDCONVERTER_ROTATE_OFFSET UNITYSDK_OFFSET(0x9EEC910)
#define COORDCONVERTER_SETDEFAULTTILEGRIDCELLELEVATION_OFFSET UNITYSDK_OFFSET(0x9EEC1C0)
#define COORDCONVERTER_STRUCTUREINDEXTOTILECORNERINDEX_OFFSET UNITYSDK_OFFSET(0x9EF18B0)
#define COORDCONVERTER_STRUCTUREINDEXTOTILEINDEX_OFFSET UNITYSDK_OFFSET(0x9EF0C10)
#define COORDCONVERTER_STRUCTUREINDEXTOTILEPOSITION_OFFSET UNITYSDK_OFFSET(0x9EF23B0)
#define COORDCONVERTER_STRUCTUREPOSITIONTOTILEPOSITION_OFFSET UNITYSDK_OFFSET(0x9EECB90)
#define COORDCONVERTER_STRUCTUREPOSITIONTOWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x9EEC3B0)
#define COORDCONVERTER_TILECENTERPOINTTOWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x9EF01A0)
#define COORDCONVERTER_TILEELEVATIONTOWORLDELEVATION_OFFSET UNITYSDK_OFFSET(0x9EF1ED0)
#define COORDCONVERTER_TILEINDEXTOENTITYCELLRECT_OFFSET UNITYSDK_OFFSET(0x9EF3630)
#define COORDCONVERTER_TILEINDEXTOENTITYCELL_OFFSET UNITYSDK_OFFSET(0x9EEFE30)
#define COORDCONVERTER_TILEINDEXTOSTRUCTUREINDEX_OFFSET UNITYSDK_OFFSET(0x9EF1D00)
#define COORDCONVERTER_TILEINDEXTOWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x9EF2C50)
#define COORDCONVERTER_TILEPOINTTOENTITYCELLPOINT_OFFSET UNITYSDK_OFFSET(0x9EF1B10)
#define COORDCONVERTER_TILEPOSITIONTOSTRUCTUREINDEX_1_OFFSET UNITYSDK_OFFSET(0x9EEFDF0)
#define COORDCONVERTER_TILEPOSITIONTOSTRUCTUREINDEX_OFFSET UNITYSDK_OFFSET(0x9EED510)
#define COORDCONVERTER_TILEPOSITIONTOSTRUCTUREPOSITION_1_OFFSET UNITYSDK_OFFSET(0x9EEF140)
#define COORDCONVERTER_TILEPOSITIONTOSTRUCTUREPOSITION_OFFSET UNITYSDK_OFFSET(0x9EED0B0)
#define COORDCONVERTER_TILEPOSITIONTOWORLDPOSITION_1_OFFSET UNITYSDK_OFFSET(0x9EEF680)
#define COORDCONVERTER_TILEPOSITIONTOWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x9EEE400)
#define COORDCONVERTER_WORLDELEVATIONTOTILEELEVATION_OFFSET UNITYSDK_OFFSET(0x9EF3660)
#define COORDCONVERTER_WORLDPOSITIONTOENTITYCELLBYSRC_OFFSET UNITYSDK_OFFSET(0x9EF1F60)
#define COORDCONVERTER_WORLDPOSITIONTOENTITYCELLPOINTBYSRC_OFFSET UNITYSDK_OFFSET(0x9EEE6B0)
#define COORDCONVERTER_WORLDPOSITIONTOENTITYCELL_1_OFFSET UNITYSDK_OFFSET(0x9EF2780)
#define COORDCONVERTER_WORLDPOSITIONTOENTITYCELL_OFFSET UNITYSDK_OFFSET(0x9EE3010)
#define COORDCONVERTER_WORLDPOSITIONTOSTRUCTUREPOSITION_OFFSET UNITYSDK_OFFSET(0x9EECBC0)
#define COORDCONVERTER_WORLDPOSITIONTOTILEINDEX_OFFSET UNITYSDK_OFFSET(0x9EEE890)
#define COORDCONVERTER_WORLDPOSITIONTOTILEPOSITION_OFFSET UNITYSDK_OFFSET(0x9EECC20)
#define COORDCONVERTER_YAWTOFACEDIR4_OFFSET UNITYSDK_OFFSET(0x9EF0D40)
#define COORDCONVERTER_YAWTOFACEDIR8_OFFSET UNITYSDK_OFFSET(0x9EED0E0)
#define COORDCONVERTER_YAWTOPLANEDIR4_OFFSET UNITYSDK_OFFSET(0x9EF23F0)
#define COORDCONVERTER_YAWTOPLANEDIR8_OFFSET UNITYSDK_OFFSET(0x9EED280)
#define COORDCONVERTER_YAWTOVECTOR3_OFFSET UNITYSDK_OFFSET(0x9EF0000)
#define COORDCONVERTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x9EF38B0)

inline static constexpr unsigned int CoordConverter_TypeDefinitionIndex = 23337;

class CoordConverter : public ::System::Object
{
public:
	static ::UnityEngine::Vector2* StaticGet_PlaneCellSizeInUnityCoordinateSystem2D()
	{
		return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(CoordConverter_TypeDefinitionIndex)->GetStaticField(0x5CFC, 1);
	}
	static ::UnityEngine::Vector3* StaticGet_TileGridCellSizeInUnityCoordinateSystem()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(CoordConverter_TypeDefinitionIndex)->GetStaticField(0x5D04, 1);
	}
	static ::UnityEngine::Vector3* StaticGet_EntityCellSizeInUnityCoordinateSystem()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(CoordConverter_TypeDefinitionIndex)->GetStaticField(0x5D10, 1);
	}
	static ::UnityEngine::Vector3* StaticGet_PlaneCellSizeInUnityCoordinateSystem()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(CoordConverter_TypeDefinitionIndex)->GetStaticField(0x5D1C, 1);
	}
	static ::System::Single* StaticGet_DefaultTileGridCellElevation()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(CoordConverter_TypeDefinitionIndex)->GetStaticField(0x5D28, 1);
	}
	static ::UnityEngine::Vector2* StaticGet_TileGridCellSizeInUnityCoordinateSystem2D()
	{
		return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(CoordConverter_TypeDefinitionIndex)->GetStaticField(0x5D2C, 1);
	}
	static ::UnityEngine::Vector2* StaticGet_EntityCellSizeInUnityCoordinateSystem2D()
	{
		return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(CoordConverter_TypeDefinitionIndex)->GetStaticField(0x5D34, 1);
	}
	// static const ::System::Single DefaultEntityCellSize; // 0x0
	// static const ::System::Int32 DEFAULT_ENTITY_CELL_COUNT_PER_TILE = 0x2; // 0x0
	// static const ::System::Single DefaultTileGridCellElevationBuiltin; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COORDCONVERTER__CCTOR_OFFSET))();
	}

	static ::UnityEngine::Vector2Int PivotPositionToRootCell(::UnityEngine::Vector3 F235BE65BA6B20FB, ::UnityEngine::Vector2Int F0C4195D45FF4AC5, ::miHoYo::HYG::PlaneCellDirection4 EB43923D60F530A4, ::System::Boolean A0604ACFB2E408CE, ::System::Single E31D7B77C2E4D63C)
	{
		return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector3, ::UnityEngine::Vector2Int, ::miHoYo::HYG::PlaneCellDirection4, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + COORDCONVERTER_PIVOTPOSITIONTOROOTCELL_OFFSET))(F235BE65BA6B20FB, F0C4195D45FF4AC5, EB43923D60F530A4, A0604ACFB2E408CE, E31D7B77C2E4D63C);
	}

	static ::System::Void SetDefaultTileGridCellElevation(::System::Single AE89395D7AA1BF3E)
	{
		return ((::System::Void(*)(::System::Single))((::PBYTE)hIl2Cpp + COORDCONVERTER_SETDEFAULTTILEGRIDCELLELEVATION_OFFSET))(AE89395D7AA1BF3E);
	}

	static ::UnityEngine::Vector2Int GetAnchorPositionOffsetToRootCell(::UnityEngine::Vector2Int A83EA17589AE3D40, ::miHoYo::HYG::FaceDir EC9FCBA7F4857E99)
	{
		return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + COORDCONVERTER_GETANCHORPOSITIONOFFSETTOROOTCELL_OFFSET))(A83EA17589AE3D40, EC9FCBA7F4857E99);
	}

	static ::UnityEngine::Vector3 StructurePositionToWorldPosition(::miHoYo::HYG::Tile::TVector2 B2F4C7AA60BC4ED3, ::System::Boolean B4C86678C385AE68)
	{
		return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Tile::TVector2, ::System::Boolean))((::PBYTE)hIl2Cpp + COORDCONVERTER_STRUCTUREPOSITIONTOWORLDPOSITION_OFFSET))(B2F4C7AA60BC4ED3, B4C86678C385AE68);
	}

	static ::UnityEngine::Vector2 Rotate(::UnityEngine::Vector2 E7DC3DBFD92E2696, ::miHoYo::HYG::PlaneCellDirection4 A2720FF735364EC8)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector2, ::miHoYo::HYG::PlaneCellDirection4))((::PBYTE)hIl2Cpp + COORDCONVERTER_ROTATE_OFFSET))(E7DC3DBFD92E2696, A2720FF735364EC8);
	}

	static ::System::Boolean IsEntityCellValid(::UnityEngine::Vector2Int B080566BB70D9E6E, ::System::UInt32 B9D6E12E670C15C6, ::miHoYo::HYG::PlaneSrcType A19896A3487AC6D1, ::System::UInt64 F1055CD67CF63EC3)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2Int, ::System::UInt32, ::miHoYo::HYG::PlaneSrcType, ::System::UInt64))((::PBYTE)hIl2Cpp + COORDCONVERTER_ISENTITYCELLVALID_OFFSET))(B080566BB70D9E6E, B9D6E12E670C15C6, A19896A3487AC6D1, F1055CD67CF63EC3);
	}

	static ::miHoYo::HYG::Tile::TVector2 StructurePositionToTilePosition(::miHoYo::HYG::Tile::TVector2 B2F4C7AA60BC4ED3)
	{
		return ((::miHoYo::HYG::Tile::TVector2(*)(::miHoYo::HYG::Tile::TVector2))((::PBYTE)hIl2Cpp + COORDCONVERTER_STRUCTUREPOSITIONTOTILEPOSITION_OFFSET))(B2F4C7AA60BC4ED3);
	}

	static ::miHoYo::HYG::Tile::TVector2 WorldPositionToStructurePosition(::UnityEngine::Vector3 A1B6624EDD6BB55A)
	{
		return ((::miHoYo::HYG::Tile::TVector2(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + COORDCONVERTER_WORLDPOSITIONTOSTRUCTUREPOSITION_OFFSET))(A1B6624EDD6BB55A);
	}

	static ::miHoYo::HYG::Tile::TVector2Int EntityCellToTileCornerIndex(::UnityEngine::Vector2Int B080566BB70D9E6E)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + COORDCONVERTER_ENTITYCELLTOTILECORNERINDEX_OFFSET))(B080566BB70D9E6E);
	}

	static ::miHoYo::HYG::Tile::TVector2Int Rotate_1(::miHoYo::HYG::Tile::TVector2Int E7DC3DBFD92E2696, ::miHoYo::HYG::PlaneCellDirection4 A2720FF735364EC8)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::PlaneCellDirection4))((::PBYTE)hIl2Cpp + COORDCONVERTER_ROTATE_1_OFFSET))(E7DC3DBFD92E2696, A2720FF735364EC8);
	}

	static ::miHoYo::HYG::Tile::TVector2 TilePositionToStructurePosition(::miHoYo::HYG::Tile::TVector2 B0F17FE101E6BC07)
	{
		return ((::miHoYo::HYG::Tile::TVector2(*)(::miHoYo::HYG::Tile::TVector2))((::PBYTE)hIl2Cpp + COORDCONVERTER_TILEPOSITIONTOSTRUCTUREPOSITION_OFFSET))(B0F17FE101E6BC07);
	}

	static ::miHoYo::HYG::FaceDir YawToFaceDir8(::System::Single BAA9F6D64E7A2EC6)
	{
		return ((::miHoYo::HYG::FaceDir(*)(::System::Single))((::PBYTE)hIl2Cpp + COORDCONVERTER_YAWTOFACEDIR8_OFFSET))(BAA9F6D64E7A2EC6);
	}

	static ::miHoYo::HYG::Tile::TVector2Int TilePositionToStructureIndex(::FBAA11D396BF9FB0 B0F17FE101E6BC07)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::FBAA11D396BF9FB0))((::PBYTE)hIl2Cpp + COORDCONVERTER_TILEPOSITIONTOSTRUCTUREINDEX_OFFSET))(B0F17FE101E6BC07);
	}

	static ::miHoYo::HYG::FaceDir RotateBy(::miHoYo::HYG::FaceDir F4191CE07968336A, ::miHoYo::HYG::FaceDir B44F611E4D3A6DE9)
	{
		return ((::miHoYo::HYG::FaceDir(*)(::miHoYo::HYG::FaceDir, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + COORDCONVERTER_ROTATEBY_OFFSET))(F4191CE07968336A, B44F611E4D3A6DE9);
	}

	static ::System::Single PlaneDir8ToYaw(::miHoYo::HYG::PlaneCellDirection8 EB43923D60F530A4)
	{
		return ((::System::Single(*)(::miHoYo::HYG::PlaneCellDirection8))((::PBYTE)hIl2Cpp + COORDCONVERTER_PLANEDIR8TOYAW_OFFSET))(EB43923D60F530A4);
	}

	static ::miHoYo::HYG::FaceDir DirectionToFaceDir(::UnityEngine::Vector3 EB43923D60F530A4)
	{
		return ((::miHoYo::HYG::FaceDir(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + COORDCONVERTER_DIRECTIONTOFACEDIR_OFFSET))(EB43923D60F530A4);
	}

	static ::CellRect CalculateCellRect(::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::UnityEngine::Vector2Int A2604442BDB4C5AE, ::miHoYo::HYG::FaceDir AB7C21B25274C244)
	{
		return ((::CellRect(*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + COORDCONVERTER_CALCULATECELLRECT_OFFSET))(FFBD0A9F04687CA3, A2604442BDB4C5AE, AB7C21B25274C244);
	}

	static ::UnityEngine::Vector2Int CalculateDirectionalSize(::UnityEngine::Vector2Int A2604442BDB4C5AE, ::miHoYo::HYG::FaceDir AB7C21B25274C244)
	{
		return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + COORDCONVERTER_CALCULATEDIRECTIONALSIZE_OFFSET))(A2604442BDB4C5AE, AB7C21B25274C244);
	}

	static ::UnityEngine::Vector2Int WorldPositionToEntityCell(::UnityEngine::Vector3 A1B6624EDD6BB55A, ::System::UInt32 B9D6E12E670C15C6, ::miHoYo::HYG::PlaneSrcType A19896A3487AC6D1, ::System::UInt64 F1055CD67CF63EC3, ::System::Boolean FA5C995A56F46B75)
	{
		return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector3, ::System::UInt32, ::miHoYo::HYG::PlaneSrcType, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + COORDCONVERTER_WORLDPOSITIONTOENTITYCELL_OFFSET))(A1B6624EDD6BB55A, B9D6E12E670C15C6, A19896A3487AC6D1, F1055CD67CF63EC3, FA5C995A56F46B75);
	}

	static ::UnityEngine::Vector2Int Rotate_2(::UnityEngine::Vector2Int A230E1E12B7A030E, ::miHoYo::HYG::FaceDir AB7C21B25274C244)
	{
		return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + COORDCONVERTER_ROTATE_2_OFFSET))(A230E1E12B7A030E, AB7C21B25274C244);
	}

	static ::UnityEngine::Vector3 TilePositionToWorldPosition(::FBAA11D396BF9FB0 B85FC304353B2094)
	{
		return ((::UnityEngine::Vector3(*)(::FBAA11D396BF9FB0))((::PBYTE)hIl2Cpp + COORDCONVERTER_TILEPOSITIONTOWORLDPOSITION_OFFSET))(B85FC304353B2094);
	}

	static ::UnityEngine::Vector2 WorldPositionToEntityCellPointBySrc(::UnityEngine::Vector3 A1B6624EDD6BB55A, ::System::UInt32 B9D6E12E670C15C6, ::miHoYo::HYG::PlaneSrcType A19896A3487AC6D1, ::System::UInt64 F1055CD67CF63EC3, ::System::Boolean FA5C995A56F46B75)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Vector3, ::System::UInt32, ::miHoYo::HYG::PlaneSrcType, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + COORDCONVERTER_WORLDPOSITIONTOENTITYCELLPOINTBYSRC_OFFSET))(A1B6624EDD6BB55A, B9D6E12E670C15C6, A19896A3487AC6D1, F1055CD67CF63EC3, FA5C995A56F46B75);
	}

	static ::miHoYo::HYG::Tile::TVector2Int WorldPositionToTileIndex(::UnityEngine::Vector3 A1B6624EDD6BB55A)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + COORDCONVERTER_WORLDPOSITIONTOTILEINDEX_OFFSET))(A1B6624EDD6BB55A);
	}

	static ::miHoYo::HYG::Tile::TVector2 EntityCellPointToTilePoint(::UnityEngine::Vector2 A55B149840FFFDDA)
	{
		return ((::miHoYo::HYG::Tile::TVector2(*)(::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + COORDCONVERTER_ENTITYCELLPOINTTOTILEPOINT_OFFSET))(A55B149840FFFDDA);
	}

	static ::UnityEngine::Vector3 EntityCellToWorldPosition(::UnityEngine::Vector2Int B080566BB70D9E6E, ::System::UInt32 B9D6E12E670C15C6, ::miHoYo::HYG::PlaneSrcType A19896A3487AC6D1, ::System::UInt64 F1055CD67CF63EC3, ::System::Boolean BF50F9639875A6DB)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector2Int, ::System::UInt32, ::miHoYo::HYG::PlaneSrcType, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + COORDCONVERTER_ENTITYCELLTOWORLDPOSITION_OFFSET))(B080566BB70D9E6E, B9D6E12E670C15C6, A19896A3487AC6D1, F1055CD67CF63EC3, BF50F9639875A6DB);
	}

	static ::miHoYo::HYG::Tile::TVector2 TilePositionToStructurePosition_1(::FBAA11D396BF9FB0 B0F17FE101E6BC07)
	{
		return ((::miHoYo::HYG::Tile::TVector2(*)(::FBAA11D396BF9FB0))((::PBYTE)hIl2Cpp + COORDCONVERTER_TILEPOSITIONTOSTRUCTUREPOSITION_1_OFFSET))(B0F17FE101E6BC07);
	}

	static ::UnityEngine::Vector3 CalculateGridEntityPivotWorldPosition(::UnityEngine::Vector2Int B080566BB70D9E6E, ::UnityEngine::Vector2Int F0C4195D45FF4AC5, ::miHoYo::HYG::FaceDir AB7C21B25274C244, ::miHoYo::HYG::AbstractPlaneData* BF4336AD773DF930, ::System::Boolean BF50F9639875A6DB)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir, ::miHoYo::HYG::AbstractPlaneData*, ::System::Boolean))((::PBYTE)hIl2Cpp + COORDCONVERTER_CALCULATEGRIDENTITYPIVOTWORLDPOSITION_OFFSET))(B080566BB70D9E6E, F0C4195D45FF4AC5, AB7C21B25274C244, BF4336AD773DF930, BF50F9639875A6DB);
	}

	static ::UnityEngine::Vector3 EntityCellPointToWorldPosition(::UnityEngine::Vector2 A55B149840FFFDDA, ::System::UInt32 B9D6E12E670C15C6, ::miHoYo::HYG::PlaneSrcType A19896A3487AC6D1, ::System::UInt64 F1055CD67CF63EC3, ::System::Boolean BF50F9639875A6DB)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector2, ::System::UInt32, ::miHoYo::HYG::PlaneSrcType, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + COORDCONVERTER_ENTITYCELLPOINTTOWORLDPOSITION_OFFSET))(A55B149840FFFDDA, B9D6E12E670C15C6, A19896A3487AC6D1, F1055CD67CF63EC3, BF50F9639875A6DB);
	}

	static ::UnityEngine::Vector3 TilePositionToWorldPosition_1(::miHoYo::HYG::Tile::TVector2 B0F17FE101E6BC07, ::System::Boolean B4C86678C385AE68)
	{
		return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Tile::TVector2, ::System::Boolean))((::PBYTE)hIl2Cpp + COORDCONVERTER_TILEPOSITIONTOWORLDPOSITION_1_OFFSET))(B0F17FE101E6BC07, B4C86678C385AE68);
	}

	static ::UnityEngine::Vector3 FaceDirToWorldOffset(::miHoYo::HYG::FaceDir AB7C21B25274C244)
	{
		return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + COORDCONVERTER_FACEDIRTOWORLDOFFSET_OFFSET))(AB7C21B25274C244);
	}

	static ::miHoYo::HYG::Tile::TVector2Int TilePositionToStructureIndex_1(::miHoYo::HYG::Tile::TVector2 B0F17FE101E6BC07)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2))((::PBYTE)hIl2Cpp + COORDCONVERTER_TILEPOSITIONTOSTRUCTUREINDEX_1_OFFSET))(B0F17FE101E6BC07);
	}

	static ::UnityEngine::Vector2Int TileIndexToEntityCell(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
	{
		return ((::UnityEngine::Vector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + COORDCONVERTER_TILEINDEXTOENTITYCELL_OFFSET))(B63470F42D29D652);
	}

	static ::System::Boolean IsTileCornerIndexValid(::UnityEngine::Vector2Int A501A5D4FAA6FE4D)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + COORDCONVERTER_ISTILECORNERINDEXVALID_OFFSET))(A501A5D4FAA6FE4D);
	}

	static ::CellRect CalculateCellRect_1(::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::UnityEngine::Vector2Int A2604442BDB4C5AE, ::miHoYo::HYG::PlaneCellDirection4 EB43923D60F530A4)
	{
		return ((::CellRect(*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::miHoYo::HYG::PlaneCellDirection4))((::PBYTE)hIl2Cpp + COORDCONVERTER_CALCULATECELLRECT_1_OFFSET))(FFBD0A9F04687CA3, A2604442BDB4C5AE, EB43923D60F530A4);
	}

	static ::UnityEngine::Vector3 YawToVector3(::System::Single BAA9F6D64E7A2EC6)
	{
		return ((::UnityEngine::Vector3(*)(::System::Single))((::PBYTE)hIl2Cpp + COORDCONVERTER_YAWTOVECTOR3_OFFSET))(BAA9F6D64E7A2EC6);
	}

	static ::FBAA11D396BF9FB0 WorldPositionToTilePosition(::UnityEngine::Vector3 A1B6624EDD6BB55A)
	{
		return ((::FBAA11D396BF9FB0(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + COORDCONVERTER_WORLDPOSITIONTOTILEPOSITION_OFFSET))(A1B6624EDD6BB55A);
	}

	static ::UnityEngine::Vector3 TileCenterPointToWorldPosition(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::System::Boolean B4C86678C385AE68)
	{
		return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Tile::TVector2Int, ::System::Boolean))((::PBYTE)hIl2Cpp + COORDCONVERTER_TILECENTERPOINTTOWORLDPOSITION_OFFSET))(B63470F42D29D652, B4C86678C385AE68);
	}

	static ::UnityEngine::Rect CalculateAreaRect(::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::UnityEngine::Vector2Int A2604442BDB4C5AE, ::miHoYo::HYG::PlaneCellDirection4 EB43923D60F530A4)
	{
		return ((::UnityEngine::Rect(*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::miHoYo::HYG::PlaneCellDirection4))((::PBYTE)hIl2Cpp + COORDCONVERTER_CALCULATEAREARECT_OFFSET))(FFBD0A9F04687CA3, A2604442BDB4C5AE, EB43923D60F530A4);
	}

	static ::miHoYo::HYG::PlaneCellDirection8 YawToPlaneDir8(::System::Single BAA9F6D64E7A2EC6)
	{
		return ((::miHoYo::HYG::PlaneCellDirection8(*)(::System::Single))((::PBYTE)hIl2Cpp + COORDCONVERTER_YAWTOPLANEDIR8_OFFSET))(BAA9F6D64E7A2EC6);
	}

	static ::miHoYo::HYG::FaceDir PlaneDir4ToFaceDir(::miHoYo::HYG::PlaneCellDirection4 EB43923D60F530A4)
	{
		return ((::miHoYo::HYG::FaceDir(*)(::miHoYo::HYG::PlaneCellDirection4))((::PBYTE)hIl2Cpp + COORDCONVERTER_PLANEDIR4TOFACEDIR_OFFSET))(EB43923D60F530A4);
	}

	static ::miHoYo::HYG::Tile::TVector2Int EntityCellToTileIndex(::UnityEngine::Vector2Int B080566BB70D9E6E)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + COORDCONVERTER_ENTITYCELLTOTILEINDEX_OFFSET))(B080566BB70D9E6E);
	}

	static ::UnityEngine::Rect CalculateAreaRect_1(::UnityEngine::Vector2 E9B0D312D0999C8E, ::UnityEngine::Vector2 F0C4195D45FF4AC5, ::miHoYo::HYG::PlaneCellDirection4 EB43923D60F530A4)
	{
		return ((::UnityEngine::Rect(*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::miHoYo::HYG::PlaneCellDirection4))((::PBYTE)hIl2Cpp + COORDCONVERTER_CALCULATEAREARECT_1_OFFSET))(E9B0D312D0999C8E, F0C4195D45FF4AC5, EB43923D60F530A4);
	}

	static ::UnityEngine::Quaternion FaceDir2Rotation(::miHoYo::HYG::FaceDir AB7C21B25274C244)
	{
		return ((::UnityEngine::Quaternion(*)(::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + COORDCONVERTER_FACEDIR2ROTATION_OFFSET))(AB7C21B25274C244);
	}

	static ::miHoYo::HYG::Tile::TVector2Int StructureIndexToTileIndex(::miHoYo::HYG::Tile::TVector2Int A2A069CA35D7326B)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + COORDCONVERTER_STRUCTUREINDEXTOTILEINDEX_OFFSET))(A2A069CA35D7326B);
	}

	static ::miHoYo::HYG::FaceDir GetRelativeDir(::miHoYo::HYG::FaceDir E3833A72C74E654D, ::miHoYo::HYG::FaceDir A0420C9DA54471A0)
	{
		return ((::miHoYo::HYG::FaceDir(*)(::miHoYo::HYG::FaceDir, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + COORDCONVERTER_GETRELATIVEDIR_OFFSET))(E3833A72C74E654D, A0420C9DA54471A0);
	}

	static ::UnityEngine::RectInt GetExtendedRectForHouseArea(::System::UInt32 A798D77589A1327C)
	{
		return ((::UnityEngine::RectInt(*)(::System::UInt32))((::PBYTE)hIl2Cpp + COORDCONVERTER_GETEXTENDEDRECTFORHOUSEAREA_OFFSET))(A798D77589A1327C);
	}

	static ::miHoYo::HYG::PlaneCellDirection4 FaceDirToPlaneDir4(::miHoYo::HYG::FaceDir AB7C21B25274C244)
	{
		return ((::miHoYo::HYG::PlaneCellDirection4(*)(::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + COORDCONVERTER_FACEDIRTOPLANEDIR4_OFFSET))(AB7C21B25274C244);
	}

	static ::miHoYo::HYG::Tile::TVector2Int StructureIndexToTileCornerIndex(::miHoYo::HYG::Tile::TVector2Int A2A069CA35D7326B)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + COORDCONVERTER_STRUCTUREINDEXTOTILECORNERINDEX_OFFSET))(A2A069CA35D7326B);
	}

	static ::CellRect CalculateCellRect_2(::AB6187DF04364891 B7CB9D3E6D0D8692)
	{
		return ((::CellRect(*)(::AB6187DF04364891))((::PBYTE)hIl2Cpp + COORDCONVERTER_CALCULATECELLRECT_2_OFFSET))(B7CB9D3E6D0D8692);
	}

	static ::UnityEngine::Vector2 TilePointToEntityCellPoint(::miHoYo::HYG::Tile::TVector2 EEBA2E149390A394)
	{
		return ((::UnityEngine::Vector2(*)(::miHoYo::HYG::Tile::TVector2))((::PBYTE)hIl2Cpp + COORDCONVERTER_TILEPOINTTOENTITYCELLPOINT_OFFSET))(EEBA2E149390A394);
	}

	static ::CellRect CalculateCellRect_3(::BDC1D91C43AE8125 B8DA9B94883A99F2)
	{
		return ((::CellRect(*)(::BDC1D91C43AE8125))((::PBYTE)hIl2Cpp + COORDCONVERTER_CALCULATECELLRECT_3_OFFSET))(B8DA9B94883A99F2);
	}

	static ::miHoYo::HYG::Tile::TVector2Int TileIndexToStructureIndex(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
	{
		return ((::miHoYo::HYG::Tile::TVector2Int(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + COORDCONVERTER_TILEINDEXTOSTRUCTUREINDEX_OFFSET))(B63470F42D29D652);
	}

	static ::System::Boolean IsTileIndexValid(::UnityEngine::Vector2Int B63470F42D29D652)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + COORDCONVERTER_ISTILEINDEXVALID_OFFSET))(B63470F42D29D652);
	}

	static ::System::Single TileElevationToWorldElevation(::System::Single F6D84260EB0AF6FF)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + COORDCONVERTER_TILEELEVATIONTOWORLDELEVATION_OFFSET))(F6D84260EB0AF6FF);
	}

	static ::UnityEngine::Vector2Int WorldPositionToEntityCellBySrc(::UnityEngine::Vector3 A1B6624EDD6BB55A, ::System::UInt32 B9D6E12E670C15C6, ::miHoYo::HYG::PlaneSrcType A19896A3487AC6D1, ::System::UInt64 F1055CD67CF63EC3, ::System::Boolean FA5C995A56F46B75)
	{
		return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector3, ::System::UInt32, ::miHoYo::HYG::PlaneSrcType, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + COORDCONVERTER_WORLDPOSITIONTOENTITYCELLBYSRC_OFFSET))(A1B6624EDD6BB55A, B9D6E12E670C15C6, A19896A3487AC6D1, F1055CD67CF63EC3, FA5C995A56F46B75);
	}

	static ::System::Single FaceDirToYaw(::miHoYo::HYG::FaceDir AB7C21B25274C244)
	{
		return ((::System::Single(*)(::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + COORDCONVERTER_FACEDIRTOYAW_OFFSET))(AB7C21B25274C244);
	}

	static ::UnityEngine::Vector2Int FaceDirToCellOffset(::miHoYo::HYG::FaceDir AB7C21B25274C244)
	{
		return ((::UnityEngine::Vector2Int(*)(::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + COORDCONVERTER_FACEDIRTOCELLOFFSET_OFFSET))(AB7C21B25274C244);
	}

	static ::miHoYo::HYG::PlaneCellDirection8 FaceDirToPlaneDir8(::miHoYo::HYG::FaceDir AB7C21B25274C244)
	{
		return ((::miHoYo::HYG::PlaneCellDirection8(*)(::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + COORDCONVERTER_FACEDIRTOPLANEDIR8_OFFSET))(AB7C21B25274C244);
	}

	static ::CellRect CalculateCellRect_4(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper FFE095B3D55C80EF)
	{
		return ((::CellRect(*)(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + COORDCONVERTER_CALCULATECELLRECT_4_OFFSET))(FFE095B3D55C80EF);
	}

	static ::miHoYo::HYG::Tile::TVector2 StructureIndexToTilePosition(::miHoYo::HYG::Tile::TVector2Int A2A069CA35D7326B)
	{
		return ((::miHoYo::HYG::Tile::TVector2(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + COORDCONVERTER_STRUCTUREINDEXTOTILEPOSITION_OFFSET))(A2A069CA35D7326B);
	}

	static ::miHoYo::HYG::FaceDir YawToFaceDir4(::System::Single BAA9F6D64E7A2EC6)
	{
		return ((::miHoYo::HYG::FaceDir(*)(::System::Single))((::PBYTE)hIl2Cpp + COORDCONVERTER_YAWTOFACEDIR4_OFFSET))(BAA9F6D64E7A2EC6);
	}

	static ::UnityEngine::Rect CalculateAreaRect_2(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper E8E827FE12F0E3B1)
	{
		return ((::UnityEngine::Rect(*)(::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper))((::PBYTE)hIl2Cpp + COORDCONVERTER_CALCULATEAREARECT_2_OFFSET))(E8E827FE12F0E3B1);
	}

	static ::miHoYo::HYG::PlaneCellDirection4 YawToPlaneDir4(::System::Single BAA9F6D64E7A2EC6)
	{
		return ((::miHoYo::HYG::PlaneCellDirection4(*)(::System::Single))((::PBYTE)hIl2Cpp + COORDCONVERTER_YAWTOPLANEDIR4_OFFSET))(BAA9F6D64E7A2EC6);
	}

	static ::UnityEngine::Vector2Int WorldPositionToEntityCell_1(::UnityEngine::Vector3 A1B6624EDD6BB55A, ::miHoYo::HYG::PlaneIdentifier B9D6E12E670C15C6, ::System::Boolean FA5C995A56F46B75)
	{
		return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector3, ::miHoYo::HYG::PlaneIdentifier, ::System::Boolean))((::PBYTE)hIl2Cpp + COORDCONVERTER_WORLDPOSITIONTOENTITYCELL_1_OFFSET))(A1B6624EDD6BB55A, B9D6E12E670C15C6, FA5C995A56F46B75);
	}

	static ::System::Single GetDefaultTileGridCellElevation()
	{
		return ((::System::Single(*)())((::PBYTE)hIl2Cpp + COORDCONVERTER_GETDEFAULTTILEGRIDCELLELEVATION_OFFSET))();
	}

	static ::UnityEngine::Vector2Int CalculateDirectionalSize_1(::UnityEngine::Vector2Int A2604442BDB4C5AE, ::miHoYo::HYG::PlaneCellDirection4 EB43923D60F530A4)
	{
		return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector2Int, ::miHoYo::HYG::PlaneCellDirection4))((::PBYTE)hIl2Cpp + COORDCONVERTER_CALCULATEDIRECTIONALSIZE_1_OFFSET))(A2604442BDB4C5AE, EB43923D60F530A4);
	}

	static ::System::Single PlaneDir4ToYaw(::miHoYo::HYG::PlaneCellDirection4 EB43923D60F530A4)
	{
		return ((::System::Single(*)(::miHoYo::HYG::PlaneCellDirection4))((::PBYTE)hIl2Cpp + COORDCONVERTER_PLANEDIR4TOYAW_OFFSET))(EB43923D60F530A4);
	}

	static ::UnityEngine::Vector3 EntityCellCenterPointToWorldPosition(::UnityEngine::Vector2Int B080566BB70D9E6E, ::System::UInt32 B9D6E12E670C15C6, ::miHoYo::HYG::PlaneSrcType A19896A3487AC6D1, ::System::UInt64 F1055CD67CF63EC3, ::System::Boolean BF50F9639875A6DB)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector2Int, ::System::UInt32, ::miHoYo::HYG::PlaneSrcType, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + COORDCONVERTER_ENTITYCELLCENTERPOINTTOWORLDPOSITION_OFFSET))(B080566BB70D9E6E, B9D6E12E670C15C6, A19896A3487AC6D1, F1055CD67CF63EC3, BF50F9639875A6DB);
	}

	static ::UnityEngine::Rect CalculateAreaRect_3(::UnityEngine::Vector2Int FFBD0A9F04687CA3, ::UnityEngine::Vector2Int A2604442BDB4C5AE, ::miHoYo::HYG::FaceDir AB7C21B25274C244)
	{
		return ((::UnityEngine::Rect(*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + COORDCONVERTER_CALCULATEAREARECT_3_OFFSET))(FFBD0A9F04687CA3, A2604442BDB4C5AE, AB7C21B25274C244);
	}

	static ::UnityEngine::Vector3 TileIndexToWorldPosition(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652, ::System::Boolean B4C86678C385AE68)
	{
		return ((::UnityEngine::Vector3(*)(::miHoYo::HYG::Tile::TVector2Int, ::System::Boolean))((::PBYTE)hIl2Cpp + COORDCONVERTER_TILEINDEXTOWORLDPOSITION_OFFSET))(B63470F42D29D652, B4C86678C385AE68);
	}

	static ::UnityEngine::Vector3 CalculateGridEntityPivotWorldPosition_1(::UnityEngine::Vector2Int B080566BB70D9E6E, ::UnityEngine::Vector2Int F0C4195D45FF4AC5, ::miHoYo::HYG::FaceDir AB7C21B25274C244, ::System::UInt32 B9D6E12E670C15C6, ::miHoYo::HYG::PlaneSrcType A19896A3487AC6D1, ::System::UInt64 F1055CD67CF63EC3, ::System::Boolean BF50F9639875A6DB)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir, ::System::UInt32, ::miHoYo::HYG::PlaneSrcType, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + COORDCONVERTER_CALCULATEGRIDENTITYPIVOTWORLDPOSITION_1_OFFSET))(B080566BB70D9E6E, F0C4195D45FF4AC5, AB7C21B25274C244, B9D6E12E670C15C6, A19896A3487AC6D1, F1055CD67CF63EC3, BF50F9639875A6DB);
	}

	static ::UnityEngine::Rect EntityCellToWorldRect(::UnityEngine::Vector2Int B080566BB70D9E6E, ::System::UInt32 B9D6E12E670C15C6, ::miHoYo::HYG::PlaneSrcType A19896A3487AC6D1, ::System::UInt64 F1055CD67CF63EC3, ::System::Boolean BF50F9639875A6DB)
	{
		return ((::UnityEngine::Rect(*)(::UnityEngine::Vector2Int, ::System::UInt32, ::miHoYo::HYG::PlaneSrcType, ::System::UInt64, ::System::Boolean))((::PBYTE)hIl2Cpp + COORDCONVERTER_ENTITYCELLTOWORLDRECT_OFFSET))(B080566BB70D9E6E, B9D6E12E670C15C6, A19896A3487AC6D1, F1055CD67CF63EC3, BF50F9639875A6DB);
	}

	static ::UnityEngine::RectInt TileIndexToEntityCellRect(::miHoYo::HYG::Tile::TVector2Int B63470F42D29D652)
	{
		return ((::UnityEngine::RectInt(*)(::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + COORDCONVERTER_TILEINDEXTOENTITYCELLRECT_OFFSET))(B63470F42D29D652);
	}

	static ::System::Single WorldElevationToTileElevation(::System::Single E9041BEEF584D66A)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + COORDCONVERTER_WORLDELEVATIONTOTILEELEVATION_OFFSET))(E9041BEEF584D66A);
	}

	static ::UnityEngine::Vector2Int RotateBy_1(::UnityEngine::Vector2Int E4FABDE113F0F712, ::miHoYo::HYG::FaceDir AB7C21B25274C244)
	{
		return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + COORDCONVERTER_ROTATEBY_1_OFFSET))(E4FABDE113F0F712, AB7C21B25274C244);
	}

	static ::System::Boolean IsWorldPosValid(::UnityEngine::Vector3 AEC8D42E59162A9C, ::System::UInt32 B9D6E12E670C15C6)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::UInt32))((::PBYTE)hIl2Cpp + COORDCONVERTER_ISWORLDPOSVALID_OFFSET))(AEC8D42E59162A9C, B9D6E12E670C15C6);
	}

	static ::miHoYo::HYG::Tile::TVector2 Rotate_3(::miHoYo::HYG::Tile::TVector2 E7DC3DBFD92E2696, ::miHoYo::HYG::PlaneCellDirection4 A2720FF735364EC8)
	{
		return ((::miHoYo::HYG::Tile::TVector2(*)(::miHoYo::HYG::Tile::TVector2, ::miHoYo::HYG::PlaneCellDirection4))((::PBYTE)hIl2Cpp + COORDCONVERTER_ROTATE_3_OFFSET))(E7DC3DBFD92E2696, A2720FF735364EC8);
	}

	static ::UnityEngine::Vector2Int PivotPositionToRootCell_1(::UnityEngine::Vector3 F235BE65BA6B20FB, ::UnityEngine::Vector2Int F0C4195D45FF4AC5, ::miHoYo::HYG::FaceDir EB43923D60F530A4, ::System::Boolean A0604ACFB2E408CE, ::System::Single E31D7B77C2E4D63C)
	{
		return ((::UnityEngine::Vector2Int(*)(::UnityEngine::Vector3, ::UnityEngine::Vector2Int, ::miHoYo::HYG::FaceDir, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + COORDCONVERTER_PIVOTPOSITIONTOROOTCELL_1_OFFSET))(F235BE65BA6B20FB, F0C4195D45FF4AC5, EB43923D60F530A4, A0604ACFB2E408CE, E31D7B77C2E4D63C);
	}

	static ::miHoYo::HYG::FaceDir PlaneDir8ToFaceDir(::miHoYo::HYG::PlaneCellDirection8 EB43923D60F530A4)
	{
		return ((::miHoYo::HYG::FaceDir(*)(::miHoYo::HYG::PlaneCellDirection8))((::PBYTE)hIl2Cpp + COORDCONVERTER_PLANEDIR8TOFACEDIR_OFFSET))(EB43923D60F530A4);
	}
};
