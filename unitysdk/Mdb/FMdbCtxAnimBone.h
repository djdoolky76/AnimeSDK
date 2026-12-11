#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class FMdbCtxFloatCurve; }
namespace System { class String; }

#define MDB_FMDBCTXANIMBONE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84D64B0)
#define MDB_FMDBCTXANIMBONE_INIT_CTXANIMBONE_OFFSET UNITYSDK_OFFSET(0x84D8B80)
#define MDB_FMDBCTXANIMBONE_ISVALID_CTXANIMBONE_OFFSET UNITYSDK_OFFSET(0x84D8B90)
#define MDB_FMDBCTXANIMBONE__CTOR_OFFSET UNITYSDK_OFFSET(0x84D63E0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxAnimBone_TypeDefinitionIndex = 46770;

	class FMdbCtxAnimBone : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::String* MdbAnimBoneName; // 0x10
		::Mdb::FMdbCtxFloatCurve* MdbEulerDegreeCurve_X; // 0x18
		::Mdb::FMdbCtxFloatCurve* MdbEulerDegreeCurve_Y; // 0x20
		::Mdb::FMdbCtxFloatCurve* MdbEulerDegreeCurve_Z; // 0x28
		::Mdb::FMdbCtxFloatCurve* MdbPosCurve_X; // 0x30
		::Mdb::FMdbCtxFloatCurve* MdbPosCurve_Y; // 0x38
		::Mdb::FMdbCtxFloatCurve* MdbPosCurve_Z; // 0x40
		::System::Int32 MdbAnimBoneIndex; // 0x48
		::System::Int32 MdbAnimChainIndex; // 0x4C
		::System::Int32 MdbAnimCPIndex; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANIMBONE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxAnimBone* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxAnimBone*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANIMBONE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Init_CtxAnimBone(::System::String* EB5A68585BB499F7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANIMBONE_INIT_CTXANIMBONE_OFFSET))(this, EB5A68585BB499F7);
		}

		::System::Boolean IsValid_CtxAnimBone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANIMBONE_ISVALID_CTXANIMBONE_OFFSET))(this);
		}
	};
}
