#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseTranSceneCollider.h"

#define MDB_FMDBSCENEQUADCOLLIDER_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x855A7A0)
#define MDB_FMDBSCENEQUADCOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x855A720)

namespace Mdb
{
	inline static constexpr unsigned int FMdbSceneQuadCollider_TypeDefinitionIndex = 47143;

	class FMdbSceneQuadCollider : public ::Mdb::FMdbBaseTranSceneCollider
	{
	public:
		::System::Single MdbHalfExtent_Width; // 0x60
		::System::Single MdbHalfExtent_Height; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBSCENEQUADCOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbSceneQuadCollider* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbSceneQuadCollider*))((::PBYTE)hIl2Cpp + MDB_FMDBSCENEQUADCOLLIDER_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
