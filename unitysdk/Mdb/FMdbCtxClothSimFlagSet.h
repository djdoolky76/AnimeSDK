#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MDB_FMDBCTXCLOTHSIMFLAGSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x842D9F0)
#define MDB_FMDBCTXCLOTHSIMFLAGSET_SET_ALLCSTFLAGS_OFFSET UNITYSDK_OFFSET(0x842DAA0)
#define MDB_FMDBCTXCLOTHSIMFLAGSET_SET_ALLFLAGS_OFFSET UNITYSDK_OFFSET(0x842DAF0)
#define MDB_FMDBCTXCLOTHSIMFLAGSET_SET_ALLSIMFLAGS_OFFSET UNITYSDK_OFFSET(0x842DAC0)
#define MDB_FMDBCTXCLOTHSIMFLAGSET__CTOR_OFFSET UNITYSDK_OFFSET(0x842DB20)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxClothSimFlagSet_TypeDefinitionIndex = 46365;

	class FMdbCtxClothSimFlagSet : public ::System::Object
	{
	public:
		::System::Boolean MdbSolverEnabled; // 0x10
		::System::Boolean MdbTransferMotionEnabled; // 0x11
		::System::Boolean MdbIntegrateEnabled; // 0x12
		::System::Boolean MdbCollideEnabled; // 0x13
		::System::Boolean MdbModifyRootEnabled; // 0x14
		::System::Boolean MdbAnimBoneEnabled; // 0x15
		::System::Boolean MdbMasterBoneEnabled; // 0x16
		::System::Boolean MdbElasticEnabled; // 0x17
		::System::Boolean MdbRigidEnabled; // 0x18
		::System::Boolean MdbVolumeEnabled; // 0x19
		::System::Boolean MdbBackStopEnabled; // 0x1A
		::System::Boolean MdbAngleEnabled; // 0x1B
		::System::Boolean MdbVSmoothEnabled; // 0x1C
		::System::Boolean MdbHSpringEnabled; // 0x1D
		::System::Boolean MdbShearSpringEnabled; // 0x1E
		::System::Boolean MdbBendEnabled; // 0x1F
		::System::Boolean MdbHSmoothEnabled; // 0x20
		::System::Boolean MdbResampleEnabled; // 0x21
		::System::Boolean MdbFixSpringEnabled; // 0x22
		::System::Boolean MdbPlanarEnabled; // 0x23
		::System::Boolean MdbDyAngleEnabled; // 0x24
		::System::Boolean MdbTensionEnabled; // 0x25
		::System::Boolean MdbStretchEnabled; // 0x26

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCLOTHSIMFLAGSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxClothSimFlagSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxClothSimFlagSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCLOTHSIMFLAGSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Set_AllCstFlags(::System::Boolean B8256F1D4BC857AC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCLOTHSIMFLAGSET_SET_ALLCSTFLAGS_OFFSET))(this, B8256F1D4BC857AC);
		}

		::System::Void Set_AllSimFlags(::System::Boolean B8256F1D4BC857AC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCLOTHSIMFLAGSET_SET_ALLSIMFLAGS_OFFSET))(this, B8256F1D4BC857AC);
		}

		::System::Void Set_AllFlags(::System::Boolean B8256F1D4BC857AC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCLOTHSIMFLAGSET_SET_ALLFLAGS_OFFSET))(this, B8256F1D4BC857AC);
		}
	};
}
