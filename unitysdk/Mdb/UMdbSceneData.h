#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_MDB_ScenePropsType.h"
#include "unitysdk/Mdb/MdbQuat.h"
#include "unitysdk/Mdb/MdbVec3.h"
#include "unitysdk/Mdb/UMdbCtxAsset.h"

namespace Mdb { class FMdbSceneCapsuleCollider; }
namespace Mdb { class FMdbSceneMeshCollider; }
namespace Mdb { class FMdbSceneObbCollider; }
namespace Mdb { class FMdbSceneQuadCollider; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_UMDBSCENEDATA_CLEAR_MDBSCENEDATA_OFFSET UNITYSDK_OFFSET(0x838F2A0)
#define MDB_UMDBSCENEDATA_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x838F530)
#define MDB_UMDBSCENEDATA_GET_NUMDYNAMICRBS_OFFSET UNITYSDK_OFFSET(0x83914C0)
#define MDB_UMDBSCENEDATA_GET_NUMSTATICRBS_OFFSET UNITYSDK_OFFSET(0x838F240)
#define MDB_UMDBSCENEDATA_RESCALE_MDBSCENEDATA_BYUNIT_OFFSET UNITYSDK_OFFSET(0x8391360)
#define MDB_UMDBSCENEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x838ED40)

namespace Mdb
{
	inline static constexpr unsigned int UMdbSceneData_TypeDefinitionIndex = 45870;

	class UMdbSceneData : public ::Mdb::UMdbCtxAsset
	{
	public:
		::Mdb::MdbDefines_MDB_ScenePropsType MdbScenePropsType; // 0x20
		::Mdb::MdbVec3 MdbSitPointPos; // 0x24
		::Mdb::MdbQuat MdbSitPointRot; // 0x30
		::System::Int32 MdbNumChairObbs; // 0x40
		::Mdb::MdbVec3 MdbChairBodyOffset; // 0x44
		::Mdb::MdbVec3 MdbChairBackOffset; // 0x50
		::Mdb::MdbVec3 MdbRaycastBeg_A; // 0x5C
		::Mdb::MdbVec3 MdbRaycastEnd_A; // 0x68
		::Mdb::MdbVec3 MdbRaycastBeg_B; // 0x74
		::Mdb::MdbVec3 MdbRaycastEnd_B; // 0x80
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::Mdb::FMdbSceneObbCollider*>* MdbPropsObbColliders; // 0x90
		::System::Collections::Generic::List_1<::Mdb::FMdbSceneCapsuleCollider*>* MdbPropsCapsuleColliders; // 0x98
		::System::Collections::Generic::List_1<::Mdb::FMdbSceneMeshCollider*>* MdbPropsMeshColliders; // 0xA0
		::System::Collections::Generic::List_1<::Mdb::FMdbSceneObbCollider*>* MdbWallObbColliders; // 0xA8
		::System::Collections::Generic::List_1<::Mdb::FMdbSceneObbCollider*>* MdbGroundObbColliders; // 0xB0
		::System::Collections::Generic::List_1<::Mdb::FMdbSceneCapsuleCollider*>* MdbEnvCapsuleColliders; // 0xB8
		::System::Collections::Generic::List_1<::Mdb::FMdbSceneQuadCollider*>* MdbEnvQuadColliders; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSCENEDATA__CTOR_OFFSET))(this);
		}

		::System::Int32 Get_NumStaticRBs()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSCENEDATA_GET_NUMSTATICRBS_OFFSET))(this);
		}

		::System::Void Clear_MdbSceneData(::System::Boolean AD0DCAA4DA93752D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_UMDBSCENEDATA_CLEAR_MDBSCENEDATA_OFFSET))(this, AD0DCAA4DA93752D);
		}

		::System::Void DeepCopy(::Mdb::UMdbSceneData* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbSceneData*))((::PBYTE)hIl2Cpp + MDB_UMDBSCENEDATA_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Rescale_MdbSceneData_ByUnit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSCENEDATA_RESCALE_MDBSCENEDATA_BYUNIT_OFFSET))(this);
		}

		::System::Int32 Get_NumDynamicRBs()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBSCENEDATA_GET_NUMDYNAMICRBS_OFFSET))(this);
		}
	};
}
