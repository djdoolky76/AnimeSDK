#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

#define MDB_FMDBCTXMASTERBONESTATE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83A0150)
#define MDB_FMDBCTXMASTERBONESTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x836CE50)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxMasterBoneState_TypeDefinitionIndex = 45918;

	class FMdbCtxMasterBoneState : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Single MdbActiveDegree; // 0x10
		::System::Single MdbBlendSlaveDirRate; // 0x14
		::System::Single MdbStiffness_Pos; // 0x18
		::System::Single MdbStiffness_Rot; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXMASTERBONESTATE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxMasterBoneState* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxMasterBoneState*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXMASTERBONESTATE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
