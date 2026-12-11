#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbVec3.h"
#include "unitysdk/System/Object.h"

#define MDB_FMDBCTXCAPSULECOLLIDERSTATE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83C1540)
#define MDB_FMDBCTXCAPSULECOLLIDERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x836F8E0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxCapsuleColliderState_TypeDefinitionIndex = 46029;

	class FMdbCtxCapsuleColliderState : public ::System::Object
	{
	public:
		::Mdb::MdbVec3 MdbPole_A_BoneSpace; // 0x10
		::System::Single MdbRadius_A; // 0x1C
		::Mdb::MdbVec3 MdbPole_B_BoneSpace; // 0x20
		::System::Single MdbRadius_B; // 0x2C
		::System::Boolean MdbSoftCol; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCAPSULECOLLIDERSTATE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxCapsuleColliderState* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxCapsuleColliderState*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCAPSULECOLLIDERSTATE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
