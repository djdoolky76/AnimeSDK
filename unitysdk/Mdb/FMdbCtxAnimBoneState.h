#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class FMdbCtxFloatCurve; }

#define MDB_FMDBCTXANIMBONESTATE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84BEE40)
#define MDB_FMDBCTXANIMBONESTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x84A3CE0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxAnimBoneState_TypeDefinitionIndex = 46728;

	class FMdbCtxAnimBoneState : public ::Mdb::FMdbBaseObject
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEulerDegreeCurve_X; // 0x10
		::Mdb::FMdbCtxFloatCurve* MdbEulerDegreeCurve_Y; // 0x18
		::Mdb::FMdbCtxFloatCurve* MdbEulerDegreeCurve_Z; // 0x20
		::Mdb::FMdbCtxFloatCurve* MdbPosCurve_X; // 0x28
		::Mdb::FMdbCtxFloatCurve* MdbPosCurve_Y; // 0x30
		::Mdb::FMdbCtxFloatCurve* MdbPosCurve_Z; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANIMBONESTATE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxAnimBoneState* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxAnimBoneState*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANIMBONESTATE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
