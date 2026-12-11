#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"
#include "unitysdk/Mdb/MdbVec3.h"

namespace System { class String; }

#define MDB_FMDBCTXPLANECOLLIDER_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84D8BB0)
#define MDB_FMDBCTXPLANECOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x84D8C10)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxPlaneCollider_TypeDefinitionIndex = 46771;

	class FMdbCtxPlaneCollider : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Boolean MdbColliderEnabled; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* MdbBoneName; // 0x18
		::Mdb::MdbVec3 MdbOri_BoneSpace; // 0x20
		::Mdb::MdbVec3 MdbNorm_BoneSpace; // 0x2C
		::System::Single MdbPlaneRadius; // 0x38
		::System::Int32 MdbBoneIndex; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPLANECOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxPlaneCollider* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxPlaneCollider*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPLANECOLLIDER_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
