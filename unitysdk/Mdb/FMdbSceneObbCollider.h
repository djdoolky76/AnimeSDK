#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseTranSceneCollider.h"
#include "unitysdk/Mdb/MdbVec3.h"

#define MDB_FMDBSCENEOBBCOLLIDER_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84E8090)
#define MDB_FMDBSCENEOBBCOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x84E8130)

namespace Mdb
{
	inline static constexpr unsigned int FMdbSceneObbCollider_TypeDefinitionIndex = 46800;

	class FMdbSceneObbCollider : public ::Mdb::FMdbBaseTranSceneCollider
	{
	public:
		::Mdb::MdbVec3 MdbHalfExtent; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBSCENEOBBCOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbSceneObbCollider* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbSceneObbCollider*))((::PBYTE)hIl2Cpp + MDB_FMDBSCENEOBBCOLLIDER_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
