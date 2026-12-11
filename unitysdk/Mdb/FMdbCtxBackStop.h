#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class UMdbCtxCloth; }

#define MDB_FMDBCTXBACKSTOP_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84E7EB0)
#define MDB_FMDBCTXBACKSTOP_INIT_MDBCTXBACKSTOP_OFFSET UNITYSDK_OFFSET(0x84E7FF0)
#define MDB_FMDBCTXBACKSTOP_ISVALIDCST_OFFSET UNITYSDK_OFFSET(0x84E7F00)
#define MDB_FMDBCTXBACKSTOP__CTOR_OFFSET UNITYSDK_OFFSET(0x84E7E90)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxBackStop_TypeDefinitionIndex = 46798;

	class FMdbCtxBackStop : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Int32 MdbParticle; // 0x10
		::System::Single MdbStiffness; // 0x14
		::System::Single MdbSphereDist; // 0x18
		::System::Single MdbSphereRadius; // 0x1C
		::System::Single MdbStopDist; // 0x20
		::System::Single MdbStopRadius; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBACKSTOP__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxBackStop* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxBackStop*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBACKSTOP_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean IsValidCst(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBACKSTOP_ISVALIDCST_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void Init_MdbCtxBackStop(::System::Int32 B092431117570B4D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBACKSTOP_INIT_MDBCTXBACKSTOP_OFFSET))(this, B092431117570B4D);
		}
	};
}
