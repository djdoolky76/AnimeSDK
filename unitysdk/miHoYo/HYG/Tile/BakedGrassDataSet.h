#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/miHoYo/HYG/Tile/BakedGrassRecord.h"
#include "unitysdk/miHoYo/HYG/Tile/BakedGrassRecordKey.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG { class BakedGrassData; }

#define MIHOYO_HYG_TILE_BAKEDGRASSDATASET_ABORTTILEGRASSRECORDREBUILD_OFFSET UNITYSDK_OFFSET(0xAE1B0B0)
#define MIHOYO_HYG_TILE_BAKEDGRASSDATASET_APPLYNEWDATA_OFFSET UNITYSDK_OFFSET(0xAE1AC40)
#define MIHOYO_HYG_TILE_BAKEDGRASSDATASET_APPLYNEWRENDERERDATA_OFFSET UNITYSDK_OFFSET(0xAE1ADB0)
#define MIHOYO_HYG_TILE_BAKEDGRASSDATASET_BEGINTILEGRASSRECORDREBUILD_OFFSET UNITYSDK_OFFSET(0xAE1AF00)
#define MIHOYO_HYG_TILE_BAKEDGRASSDATASET_CLEARRENDERERDATA_OFFSET UNITYSDK_OFFSET(0xAE1AD10)
#define MIHOYO_HYG_TILE_BAKEDGRASSDATASET_COMPLETETILEGRASSRECORDREBUILD_OFFSET UNITYSDK_OFFSET(0xAE1AB10)
#define MIHOYO_HYG_TILE_BAKEDGRASSDATASET_DESTROYEXISTTEXTURES_OFFSET UNITYSDK_OFFSET(0xAE1B520)
#define MIHOYO_HYG_TILE_BAKEDGRASSDATASET_DESTROYTEXTUREREF_OFFSET UNITYSDK_OFFSET(0xAE1AE60)
#define MIHOYO_HYG_TILE_BAKEDGRASSDATASET_ENSURETILEGRASSRECORDLOOKUP_OFFSET UNITYSDK_OFFSET(0xAE1A7A0)
#define MIHOYO_HYG_TILE_BAKEDGRASSDATASET_GET_HASTILEGRASSRECORDS_OFFSET UNITYSDK_OFFSET(0xAE1ACF0)
#define MIHOYO_HYG_TILE_BAKEDGRASSDATASET_TRYADDTILEGRASSRECORD_OFFSET UNITYSDK_OFFSET(0xAE1B670)
#define MIHOYO_HYG_TILE_BAKEDGRASSDATASET_TRYGETTILEGRASSRECORD_OFFSET UNITYSDK_OFFSET(0xAE1A620)
#define MIHOYO_HYG_TILE_BAKEDGRASSDATASET_VALIDATEPENDINGTILEGRASSRECORDS_OFFSET UNITYSDK_OFFSET(0xAE1B150)
#define MIHOYO_HYG_TILE_BAKEDGRASSDATASET__CTOR_OFFSET UNITYSDK_OFFSET(0xAE1B5C0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int BakedGrassDataSet_TypeDefinitionIndex = 5341;

	class BakedGrassDataSet : public ::UnityEngine::ScriptableObject
	{
	public:
		::UnityEngine::Texture2D* tex_Positions; // 0x18
		::UnityEngine::Texture2D* tex_Normals; // 0x20
		::System::Collections::Generic::List_1<::UnityEngine::Bounds>* bakedBoundsList; // 0x28
		::System::Collections::Generic::List_1<::System::UInt32>* bakedOffsetList; // 0x30
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::BakedGrassRecord>* tileGrassRecords; // 0x38
		::System::Int32 tileGrassRecordVersion; // 0x40
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::BakedGrassRecordKey, ::miHoYo::HYG::Tile::BakedGrassRecord>* _tileGrassRecordLut; // 0x48
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::BakedGrassRecord>* _pendingTileGrassRecords; // 0x50
		::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::Tile::BakedGrassRecordKey, ::miHoYo::HYG::Tile::BakedGrassRecord>* _pendingTileGrassRecordLut; // 0x58
		::UnityEngine::Texture2D* tex_Positions_Renderer; // 0x60
		::UnityEngine::Texture2D* tex_Normals_Renderer; // 0x68
		::System::Collections::Generic::List_1<::UnityEngine::Bounds>* bakedBoundsList_Renderer; // 0x70
		::System::Collections::Generic::List_1<::System::UInt32>* bakedOffsetList_Renderer; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDGRASSDATASET__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetTileGrassRecord(::miHoYo::HYG::Tile::BakedGrassRecordKey A4976DFCF4542F84, ::miHoYo::HYG::Tile::BakedGrassRecord& F9C291AAA6D3D08C)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::BakedGrassRecordKey, ::miHoYo::HYG::Tile::BakedGrassRecord&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDGRASSDATASET_TRYGETTILEGRASSRECORD_OFFSET))(this, A4976DFCF4542F84, F9C291AAA6D3D08C);
		}

		::System::Void EnsureTileGrassRecordLookup()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDGRASSDATASET_ENSURETILEGRASSRECORDLOOKUP_OFFSET))(this);
		}

		::System::Void CompleteTileGrassRecordRebuild(::System::Int32 BA5D5CDA73A672EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDGRASSDATASET_COMPLETETILEGRASSRECORDREBUILD_OFFSET))(this, BA5D5CDA73A672EC);
		}

		::System::Void ApplyNewData(::UnityEngine::Texture2D* E4909DFC28446E89, ::UnityEngine::Texture2D* EBBF9B7A7D202C17, ::System::Collections::Generic::List_1<::miHoYo::HYG::BakedGrassData*>* F99458B9AC98EAAD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*, ::UnityEngine::Texture2D*, ::System::Collections::Generic::List_1<::miHoYo::HYG::BakedGrassData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDGRASSDATASET_APPLYNEWDATA_OFFSET))(this, E4909DFC28446E89, EBBF9B7A7D202C17, F99458B9AC98EAAD);
		}

		::System::Boolean get_HasTileGrassRecords()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDGRASSDATASET_GET_HASTILEGRASSRECORDS_OFFSET))(this);
		}

		::System::Void ClearRendererData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDGRASSDATASET_CLEARRENDERERDATA_OFFSET))(this);
		}

		::System::Void ApplyNewRendererData(::UnityEngine::Texture2D* E4909DFC28446E89, ::UnityEngine::Texture2D* EBBF9B7A7D202C17, ::System::Collections::Generic::List_1<::miHoYo::HYG::BakedGrassData*>* F99458B9AC98EAAD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture2D*, ::UnityEngine::Texture2D*, ::System::Collections::Generic::List_1<::miHoYo::HYG::BakedGrassData*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDGRASSDATASET_APPLYNEWRENDERERDATA_OFFSET))(this, E4909DFC28446E89, EBBF9B7A7D202C17, F99458B9AC98EAAD);
		}

		static ::System::Void DestroyTextureRef(::UnityEngine::Texture2D*& F9EA9852BE79F52C)
		{
			return ((::System::Void(*)(::UnityEngine::Texture2D*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDGRASSDATASET_DESTROYTEXTUREREF_OFFSET))(F9EA9852BE79F52C);
		}

		::System::Void BeginTileGrassRecordRebuild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDGRASSDATASET_BEGINTILEGRASSRECORDREBUILD_OFFSET))(this);
		}

		::System::Void AbortTileGrassRecordRebuild()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDGRASSDATASET_ABORTTILEGRASSRECORDREBUILD_OFFSET))(this);
		}

		::System::Void ValidatePendingTileGrassRecords(::System::Int32 B0C7662C4CD2AE67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDGRASSDATASET_VALIDATEPENDINGTILEGRASSRECORDS_OFFSET))(this, B0C7662C4CD2AE67);
		}

		::System::Void DestroyExistTextures()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDGRASSDATASET_DESTROYEXISTTEXTURES_OFFSET))(this);
		}

		::System::Boolean TryAddTileGrassRecord(::miHoYo::HYG::Tile::BakedGrassRecord F9C291AAA6D3D08C, ::System::Boolean& FC6925A576E593D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Tile::BakedGrassRecord, ::System::Boolean&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_BAKEDGRASSDATASET_TRYADDTILEGRASSRECORD_OFFSET))(this, F9C291AAA6D3D08C, FC6925A576E593D9);
		}
	};
}
