#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E3B5DF59B6CC760F.h"
#include "unitysdk/System/Object.h"

class FBF3DBA2D5159BDA;
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_TERRAINREPAIRREPORT_GET_CANDIDATETILECOUNT_OFFSET UNITYSDK_OFFSET(0xC9332B0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_TERRAINREPAIRREPORT_GET_DERIVEDCANDIDATETILECOUNT_OFFSET UNITYSDK_OFFSET(0xC933130)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_TERRAINREPAIRREPORT_GET_DERIVEDVIOLATIONTILES_OFFSET UNITYSDK_OFFSET(0xC9330F0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_TERRAINREPAIRREPORT_GET_DIAGNOSTICTILES_OFFSET UNITYSDK_OFFSET(0xC933100)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_TERRAINREPAIRREPORT_GET_ILLEGALTILES_OFFSET UNITYSDK_OFFSET(0xC933110)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_TERRAINREPAIRREPORT_GET_REPAIRCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xC9330E0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_TERRAINREPAIRREPORT_GET_SCANNEDTILECOUNT_OFFSET UNITYSDK_OFFSET(0xC933120)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_TERRAINREPAIRREPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xC9331D0)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int TerrainRepairReport_TypeDefinitionIndex = 14919;

	class TerrainRepairReport : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::FBF3DBA2D5159BDA*>* _RepairComponents_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::E3B5DF59B6CC760F>* _DiagnosticTiles_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::E3B5DF59B6CC760F>* _DerivedViolationTiles_k__BackingField; // 0x20
		::System::Collections::Generic::IReadOnlyList_1<::E3B5DF59B6CC760F>* _IllegalTiles_k__BackingField; // 0x28
		::System::Int32 _ScannedTileCount_k__BackingField; // 0x30

		::System::Void _ctor(::System::Int32 BC40536CDBD256DC, ::System::Collections::Generic::IReadOnlyList_1<::E3B5DF59B6CC760F>* ADA4848AFB2BDE26, ::System::Collections::Generic::IReadOnlyList_1<::FBF3DBA2D5159BDA*>* F4FFBE547D0BB9E8, ::System::Collections::Generic::IReadOnlyList_1<::E3B5DF59B6CC760F>* A11E448ADF683A4E, ::System::Collections::Generic::IReadOnlyList_1<::E3B5DF59B6CC760F>* F6B84C02AB106AB0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::E3B5DF59B6CC760F>*, ::System::Collections::Generic::IReadOnlyList_1<::FBF3DBA2D5159BDA*>*, ::System::Collections::Generic::IReadOnlyList_1<::E3B5DF59B6CC760F>*, ::System::Collections::Generic::IReadOnlyList_1<::E3B5DF59B6CC760F>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_TERRAINREPAIRREPORT__CTOR_OFFSET))(this, BC40536CDBD256DC, ADA4848AFB2BDE26, F4FFBE547D0BB9E8, A11E448ADF683A4E, F6B84C02AB106AB0);
		}

		::System::Collections::Generic::IReadOnlyList_1<::FBF3DBA2D5159BDA*>* get_RepairComponents()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::FBF3DBA2D5159BDA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_TERRAINREPAIRREPORT_GET_REPAIRCOMPONENTS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::E3B5DF59B6CC760F>* get_DerivedViolationTiles()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::E3B5DF59B6CC760F>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_TERRAINREPAIRREPORT_GET_DERIVEDVIOLATIONTILES_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::E3B5DF59B6CC760F>* get_DiagnosticTiles()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::E3B5DF59B6CC760F>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_TERRAINREPAIRREPORT_GET_DIAGNOSTICTILES_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::E3B5DF59B6CC760F>* get_IllegalTiles()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::E3B5DF59B6CC760F>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_TERRAINREPAIRREPORT_GET_ILLEGALTILES_OFFSET))(this);
		}

		::System::Int32 get_ScannedTileCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_TERRAINREPAIRREPORT_GET_SCANNEDTILECOUNT_OFFSET))(this);
		}

		::System::Int32 get_DerivedCandidateTileCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_TERRAINREPAIRREPORT_GET_DERIVEDCANDIDATETILECOUNT_OFFSET))(this);
		}

		::System::Int32 get_CandidateTileCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_TERRAINREPAIRREPORT_GET_CANDIDATETILECOUNT_OFFSET))(this);
		}
	};
}
