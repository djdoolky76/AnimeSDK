#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseSceneCollider.h"
#include "unitysdk/Mdb/MdbVec3.h"

#define MDB_FMDBSCENECAPSULECOLLIDER_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8390980)
#define MDB_FMDBSCENECAPSULECOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x83908F0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbSceneCapsuleCollider_TypeDefinitionIndex = 45896;

	class FMdbSceneCapsuleCollider : public ::Mdb::FMdbBaseSceneCollider
	{
	public:
		::Mdb::MdbVec3 MdbPole_A_WorldSpace; // 0x28
		::System::Single MdbRadius_A; // 0x34
		::Mdb::MdbVec3 MdbPole_B_WorldSpace; // 0x38
		::System::Single MdbRadius_B; // 0x44
		::Mdb::MdbVec3 MdbCenter; // 0x48
		::Mdb::MdbVec3 MdbPoleUnitDir; // 0x54
		::System::Single MdbPoleDist; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBSCENECAPSULECOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbSceneCapsuleCollider* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbSceneCapsuleCollider*))((::PBYTE)hIl2Cpp + MDB_FMDBSCENECAPSULECOLLIDER_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
