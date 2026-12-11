#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbVec3.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MDB_FMDBCTXWIND_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x851B940)
#define MDB_FMDBCTXWIND_ISCHANGED_CTXWIND_CIRCLE_OFFSET UNITYSDK_OFFSET(0x851BF70)
#define MDB_FMDBCTXWIND_ISCHANGED_CTXWIND_OFFSET UNITYSDK_OFFSET(0x851BD60)
#define MDB_FMDBCTXWIND_ISCHANGED_CTXWIND_SIMPLE_OFFSET UNITYSDK_OFFSET(0x851BA20)
#define MDB_FMDBCTXWIND_ISCHANGED_CTXWIND_SPOT_OFFSET UNITYSDK_OFFSET(0x851BD10)
#define MDB_FMDBCTXWIND_ISCHANGED_CTXWIND_WAVE_OFFSET UNITYSDK_OFFSET(0x851C150)
#define MDB_FMDBCTXWIND__CTOR_OFFSET UNITYSDK_OFFSET(0x851B8A0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxWind_TypeDefinitionIndex = 46890;

	class FMdbCtxWind : public ::System::Object
	{
	public:
		::System::Single MdbWindStrength; // 0x10
		::System::Single MdbWindFrequency; // 0x14
		::System::Single MdbWindMaxSpeed; // 0x18
		::System::Single MdbWindMinSpeed; // 0x1C
		::System::Boolean MdbSpotEnabled; // 0x20
		::System::Boolean MdbCircleEnabled; // 0x21
		::System::Boolean MdbWaveEnabled; // 0x22
		::System::Byte _padding0[0x5];
		::System::String* MdbWindBoneName; // 0x28
		::System::Boolean MdbWindBoneIgnoreRot; // 0x30
		::System::Byte _padding1[0x3];
		::System::Int32 MdbWindBoneIndex; // 0x34
		::Mdb::MdbVec3 MdbWindOrigin; // 0x38
		::Mdb::MdbVec3 MdbWindUnitDir; // 0x44
		::System::Single MdbWindParticleDirNoisy; // 0x50
		::System::Single MdbWindPhaseNoisy; // 0x54
		::System::Single MdbWindFadeDist; // 0x58
		::Mdb::MdbVec3 MdbWindCirclePlaneNorm; // 0x5C
		::System::Single MdbWindCircleMaxRescaleRate; // 0x68
		::System::Single MdbWindCircleMinRescaleRate; // 0x6C
		::System::Single MdbWindWaveLength; // 0x70
		::System::Single MdbWindWaveNoisy; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXWIND__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxWind* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxWind*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXWIND_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean IsChanged_CtxWind_Simple()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXWIND_ISCHANGED_CTXWIND_SIMPLE_OFFSET))(this);
		}

		::System::Boolean IsChanged_CtxWind_Spot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXWIND_ISCHANGED_CTXWIND_SPOT_OFFSET))(this);
		}

		::System::Boolean IsChanged_CtxWind()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXWIND_ISCHANGED_CTXWIND_OFFSET))(this);
		}

		::System::Boolean IsChanged_CtxWind_Circle()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXWIND_ISCHANGED_CTXWIND_CIRCLE_OFFSET))(this);
		}

		::System::Boolean IsChanged_CtxWind_Wave()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXWIND_ISCHANGED_CTXWIND_WAVE_OFFSET))(this);
		}
	};
}
