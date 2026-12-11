#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"
#include "unitysdk/Mdb/MdbDefines_MDB_CompoundType.h"

#define MDB_FMDBCTXCOMPOUNDCOLLIDER_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8419670)
#define MDB_FMDBCTXCOMPOUNDCOLLIDER_GET_NUMCAPSULES_BYCOMPOUNDTYPE_OFFSET UNITYSDK_OFFSET(0x8419650)
#define MDB_FMDBCTXCOMPOUNDCOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0x84196B0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxCompoundCollider_TypeDefinitionIndex = 46321;

	class FMdbCtxCompoundCollider : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Boolean MdbColliderEnabled; // 0x10
		::System::Byte _padding0[0x3];
		::Mdb::MdbDefines_MDB_CompoundType MdbCompoundType; // 0x14
		::System::Int32 MdbColliderIndex_0; // 0x18
		::System::Int32 MdbColliderIndex_1; // 0x1C
		::System::Int32 MdbColliderIndex_2; // 0x20
		::System::Int32 MdbColliderIndex_3; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOMPOUNDCOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Int32 Get_NumCapsules_ByCompoundType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOMPOUNDCOLLIDER_GET_NUMCAPSULES_BYCOMPOUNDTYPE_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxCompoundCollider* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxCompoundCollider*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCOMPOUNDCOLLIDER_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
