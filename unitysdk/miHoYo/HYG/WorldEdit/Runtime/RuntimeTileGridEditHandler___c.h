#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E3B5DF59B6CC760F.h"
#include "unitysdk/EE6B2821D8198F38.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Tile/TVector2Int.h"

namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__CAPTURETERRAINREPAIRSCANDOMAIN_B__109_0_OFFSET UNITYSDK_OFFSET(0xD0B21A0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD0B2140)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD0B2180)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__FINISHTERRAINREPAIRSCAN_B__114_0_OFFSET UNITYSDK_OFFSET(0xD0B21D0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__REPAIRABNORMALTERRAIN_B__105_1_OFFSET UNITYSDK_OFFSET(0xD0B2190)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__TRYREPAIRTERRAINCOMPONENT_B__116_0_OFFSET UNITYSDK_OFFSET(0xD0B2200)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeTileGridEditHandler___c_TypeDefinitionIndex = 17175;

	class RuntimeTileGridEditHandler___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::EE6B2821D8198F38, ::EE6B2821D8198F38>** StaticGet___9__116_0()
		{
			return (::System::Func_2<::EE6B2821D8198F38, ::EE6B2821D8198F38>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeTileGridEditHandler___c_TypeDefinitionIndex)->GetStaticField(0x10668, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::Tile::TVector2Int>** StaticGet___9__114_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::Tile::TVector2Int>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeTileGridEditHandler___c_TypeDefinitionIndex)->GetStaticField(0x10670, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(RuntimeTileGridEditHandler___c_TypeDefinitionIndex)->GetStaticField(0x10678, 2);
		}
		static ::System::Comparison_1<::miHoYo::HYG::Tile::TVector2Int>** StaticGet___9__109_0()
		{
			return (::System::Comparison_1<::miHoYo::HYG::Tile::TVector2Int>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeTileGridEditHandler___c_TypeDefinitionIndex)->GetStaticField(0x10680, 2);
		}
		static ::System::Func_2<::E3B5DF59B6CC760F, ::miHoYo::HYG::Tile::TVector2Int>** StaticGet___9__105_1()
		{
			return (::System::Func_2<::E3B5DF59B6CC760F, ::miHoYo::HYG::Tile::TVector2Int>**)Il2CppClass::FromTypeDefinitionIndex(RuntimeTileGridEditHandler___c_TypeDefinitionIndex)->GetStaticField(0x10688, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::TVector2Int _RepairAbnormalTerrain_b__105_1(::E3B5DF59B6CC760F B3024CD6CFE45067)
		{
			return ((::miHoYo::HYG::Tile::TVector2Int(*)(::PVOID, ::E3B5DF59B6CC760F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__REPAIRABNORMALTERRAIN_B__105_1_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Int32 _CaptureTerrainRepairScanDomain_b__109_0(::miHoYo::HYG::Tile::TVector2Int ADECC1808F931619, ::miHoYo::HYG::Tile::TVector2Int AE218F7B6DB3A24C)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__CAPTURETERRAINREPAIRSCANDOMAIN_B__109_0_OFFSET))(this, ADECC1808F931619, AE218F7B6DB3A24C);
		}

		::System::Int32 _FinishTerrainRepairScan_b__114_0(::miHoYo::HYG::Tile::TVector2Int ADECC1808F931619, ::miHoYo::HYG::Tile::TVector2Int AE218F7B6DB3A24C)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::Tile::TVector2Int, ::miHoYo::HYG::Tile::TVector2Int))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__FINISHTERRAINREPAIRSCAN_B__114_0_OFFSET))(this, ADECC1808F931619, AE218F7B6DB3A24C);
		}

		::EE6B2821D8198F38 _TryRepairTerrainComponent_b__116_0(::EE6B2821D8198F38 EF8C44A015BB8844)
		{
			return ((::EE6B2821D8198F38(*)(::PVOID, ::EE6B2821D8198F38))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMETILEGRIDEDITHANDLER___C__TRYREPAIRTERRAINCOMPONENT_B__116_0_OFFSET))(this, EF8C44A015BB8844);
		}
	};
}
