#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/MdbVec3.h"
#include "unitysdk/System/Object.h"

#define MDB_FMDBCTXPLANECOLLIDERSTATE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8557F70)
#define MDB_FMDBCTXPLANECOLLIDERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x8557FB0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxPlaneColliderState_TypeDefinitionIndex = 47132;

	class FMdbCtxPlaneColliderState : public ::System::Object
	{
	public:
		::Mdb::MdbVec3 MdbOri_BoneSpace; // 0x10
		::Mdb::MdbVec3 MdbNorm_BoneSpace; // 0x1C
		::System::Single MdbPlaneRadius; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPLANECOLLIDERSTATE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxPlaneColliderState* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxPlaneColliderState*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPLANECOLLIDERSTATE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
