#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbDefines_MDB_AdjustAnimPoseType.h"
#include "unitysdk/Mdb/MdbDefines_MDB_ColWithClothType.h"
#include "unitysdk/Mdb/MdbDefines_MDB_CollideType.h"
#include "unitysdk/Mdb/MdbDefines_MDB_ColliderSideType.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxColWithObjIndexSet; }
namespace Mdb { class FMdbCtxFloatCurve; }

#define MDB_FMDBCTXCOLWITHSIM_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84BCFA0)
#define MDB_FMDBCTXCOLWITHSIM_ISCHANGED_ADJUSTANIMPOSE_OFFSET UNITYSDK_OFFSET(0x84BCEF0)
#define MDB_FMDBCTXCOLWITHSIM_ISCHANGED_COLWITHCLOTH_OFFSET UNITYSDK_OFFSET(0x84BD0B0)
#define MDB_FMDBCTXCOLWITHSIM_ISCHANGED_SIMPOSECOL_OFFSET UNITYSDK_OFFSET(0x84BCF80)
#define MDB_FMDBCTXCOLWITHSIM__CTOR_OFFSET UNITYSDK_OFFSET(0x84BD1C0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxColWithSim_TypeDefinitionIndex = 46721;

	class FMdbCtxColWithSim : public ::System::Object
	{
	public:
		::Mdb::MdbDefines_MDB_CollideType MdbCollideType; // 0x10
		::System::Int32 MdbNumCollideIters; // 0x14
		::System::Boolean MdbHCollideEnabled; // 0x18
		::System::Boolean MdbVEdgeCCDEnabled; // 0x19
		::System::Byte _padding0[0x2];
		::System::Int32 MdbColWithPrevClothNum; // 0x1C
		::System::Int32 MdbColWithPrevClothOffset; // 0x20
		::Mdb::MdbDefines_MDB_ColWithClothType MdbColWithClothType; // 0x24
		::System::Boolean MdbClothCol_VirtElemEnabled; // 0x28
		::System::Boolean MdbSoftColWithCloth; // 0x29
		::System::Byte _padding1[0x2];
		::Mdb::MdbDefines_MDB_ColliderSideType MdbClothCol_SideType; // 0x2C
		::System::Single MdbFitSphereAdaptiveRate; // 0x30
		::System::Byte _padding2[0x4];
		::Mdb::FMdbCtxFloatCurve* MdbClothCol_RadiusRescaleCurve; // 0x38
		::Mdb::FMdbCtxFloatCurve* MdbClothCol_OffsetRescaleCurve; // 0x40
		::Mdb::MdbDefines_MDB_AdjustAnimPoseType MdbAdjustAnimPoseType; // 0x48
		::System::Int32 MdbAnimPose_CP_A; // 0x4C
		::System::Int32 MdbAnimPose_CP_B; // 0x50
		::System::Boolean MdbAdjustAnimPoseFreely; // 0x54
		::System::Byte _padding3[0x3];
		::System::Single MdbAnimPoseMaxAdjustRate; // 0x58
		::System::Byte _padding4[0x4];
		::Mdb::FMdbCtxColWithObjIndexSet* MdbAnimPose_ColWithCapsuleIndexSet; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHSIM__CTOR_OFFSET))(this);
		}

		::System::Boolean IsChanged_AdjustAnimPose()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHSIM_ISCHANGED_ADJUSTANIMPOSE_OFFSET))(this);
		}

		::System::Boolean IsChanged_SimPoseCol()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHSIM_ISCHANGED_SIMPOSECOL_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxColWithSim* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxColWithSim*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHSIM_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean IsChanged_ColWithCloth()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOLWITHSIM_ISCHANGED_COLWITHCLOTH_OFFSET))(this);
		}
	};
}
