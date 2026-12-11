#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class UMdbCtxCloth; }

#define MDB_FMDBCTXVOLUME_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83B79C0)
#define MDB_FMDBCTXVOLUME_INIT_MDBCTXVOLUME_OFFSET UNITYSDK_OFFSET(0x83B79F0)
#define MDB_FMDBCTXVOLUME_ISVALIDCST_OFFSET UNITYSDK_OFFSET(0x83B7940)
#define MDB_FMDBCTXVOLUME__CTOR_OFFSET UNITYSDK_OFFSET(0x83B7A00)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxVolume_TypeDefinitionIndex = 46007;

	class FMdbCtxVolume : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Int32 MdbParticle; // 0x10
		::System::Single MdbStiffness; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVOLUME__CTOR_OFFSET))(this);
		}

		::System::Boolean IsValidCst(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVOLUME_ISVALIDCST_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxVolume* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxVolume*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVOLUME_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Init_MdbCtxVolume(::System::Int32 B88F1158386E5860)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVOLUME_INIT_MDBCTXVOLUME_OFFSET))(this, B88F1158386E5860);
		}
	};
}
