#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_MDB_QuerySceneType.h"
#include "unitysdk/Mdb/UMdbCtxAsset.h"

namespace Mdb { class FMdbCtxCapsuleCollider; }
namespace Mdb { class FMdbCtxWind; }
namespace Mdb { class UMdbSceneData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_UMDBCTXHUMAN_CLEAR_MDBCTXHUMAN_OFFSET UNITYSDK_OFFSET(0x839E900)
#define MDB_UMDBCTXHUMAN_DEEPCOPY_MDBCTXHUMAN_OFFSET UNITYSDK_OFFSET(0x839EB90)
#define MDB_UMDBCTXHUMAN_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x839E480)
#define MDB_UMDBCTXHUMAN_GETORCREATE_MDBSCENEDATA_OFFSET UNITYSDK_OFFSET(0x839EBA0)
#define MDB_UMDBCTXHUMAN_INIT_MDBCTXHUMAN_OFFSET UNITYSDK_OFFSET(0x839EB70)
#define MDB_UMDBCTXHUMAN_ISENABLED_VARTIMESTEP_OFFSET UNITYSDK_OFFSET(0x839EB80)
#define MDB_UMDBCTXHUMAN_IS_COLWITHENV_OFFSET UNITYSDK_OFFSET(0x839E390)
#define MDB_UMDBCTXHUMAN_IS_COLWITHPROPS_OFFSET UNITYSDK_OFFSET(0x839E330)
#define MDB_UMDBCTXHUMAN_RESCALE_MDBCTXHUMAN_BYUNIT_OFFSET UNITYSDK_OFFSET(0x839EAD0)
#define MDB_UMDBCTXHUMAN_SET_HUMAN_ROOTBONEINDEX_OFFSET UNITYSDK_OFFSET(0x839E400)
#define MDB_UMDBCTXHUMAN_SET_QUERYSCENETYPE_OFFSET UNITYSDK_OFFSET(0x839E470)
#define MDB_UMDBCTXHUMAN__CTOR_OFFSET UNITYSDK_OFFSET(0x8374570)

namespace Mdb
{
	inline static constexpr unsigned int UMdbCtxHuman_TypeDefinitionIndex = 45912;

	class UMdbCtxHuman : public ::Mdb::UMdbCtxAsset
	{
	public:
		::System::String* MdbProjectRoot; // 0x20
		::System::Int32 MdbHumanId; // 0x28
		::System::Byte _padding0[0x4];
		::System::String* MdbHumanName; // 0x30
		::System::Single MdbMotionLimit_DeltaDist; // 0x38
		::System::Single MdbMotionLimit_DeltaDegree; // 0x3C
		::System::Int32 MdbHumanSke_RootBoneIndex; // 0x40
		::System::Byte _padding1[0x4];
		::System::String* MdbHumanSke_RootBoneName; // 0x48
		::System::Boolean MdbVarTimeStepEnabled; // 0x50
		::System::Byte _padding2[0x7];
		::Mdb::FMdbCtxWind* MdbHumanWind; // 0x58
		::System::Single MdbHumanRadius; // 0x60
		::System::Single MdbSceneQueryRadius; // 0x64
		::Mdb::MdbDefines_MDB_QuerySceneType MdbQuerySceneType; // 0x68
		::System::Byte _padding3[0x4];
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxCapsuleCollider*>* MdbHumanCapsuleColliders; // 0x70
		::Mdb::UMdbSceneData* MdbSceneData_OwnPtr; // 0x78
		::System::Single MdbHumanRescaleRate; // 0x80
		::System::Boolean MdbNeedSkeSkinCol; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXHUMAN__CTOR_OFFSET))(this);
		}

		::System::Boolean Is_ColWithProps()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXHUMAN_IS_COLWITHPROPS_OFFSET))(this);
		}

		::System::Boolean Is_ColWithEnv()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXHUMAN_IS_COLWITHENV_OFFSET))(this);
		}

		::System::Boolean Set_Human_RootBoneIndex(::System::Int32 A438C23EB361506A, ::System::Int32 F425D917C9A8CAFF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_UMDBCTXHUMAN_SET_HUMAN_ROOTBONEINDEX_OFFSET))(this, A438C23EB361506A, F425D917C9A8CAFF);
		}

		::System::Boolean Set_QuerySceneType(::Mdb::MdbDefines_MDB_QuerySceneType FE634A0ACB074A1C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::MdbDefines_MDB_QuerySceneType))((::PBYTE)hIl2Cpp + MDB_UMDBCTXHUMAN_SET_QUERYSCENETYPE_OFFSET))(this, FE634A0ACB074A1C);
		}

		::System::Void DeepCopy(::Mdb::UMdbCtxHuman* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxHuman*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXHUMAN_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Clear_MdbCtxHuman()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXHUMAN_CLEAR_MDBCTXHUMAN_OFFSET))(this);
		}

		::System::Void Rescale_MdbCtxHuman_ByUnit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXHUMAN_RESCALE_MDBCTXHUMAN_BYUNIT_OFFSET))(this);
		}

		::System::Void Init_MdbCtxHuman(::System::String* F325BAABE7C68AF8)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXHUMAN_INIT_MDBCTXHUMAN_OFFSET))(this, F325BAABE7C68AF8);
		}

		::System::Boolean IsEnabled_VarTimeStep()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXHUMAN_ISENABLED_VARTIMESTEP_OFFSET))(this);
		}

		::System::Void DeepCopy_MdbCtxHuman(::Mdb::UMdbCtxHuman* E281D16E2C553715)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxHuman*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXHUMAN_DEEPCOPY_MDBCTXHUMAN_OFFSET))(this, E281D16E2C553715);
		}

		::Mdb::UMdbSceneData* GetOrCreate_MdbSceneData()
		{
			return ((::Mdb::UMdbSceneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXHUMAN_GETORCREATE_MDBSCENEDATA_OFFSET))(this);
		}
	};
}
