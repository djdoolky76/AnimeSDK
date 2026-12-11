#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class UMdbCtxCloth; }

#define MDB_FMDBCTXRIGID_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8556F10)
#define MDB_FMDBCTXRIGID_INIT_MDBCTXRIGID_OFFSET UNITYSDK_OFFSET(0x855C220)
#define MDB_FMDBCTXRIGID_ISVALIDCST_OFFSET UNITYSDK_OFFSET(0x8556C30)
#define MDB_FMDBCTXRIGID__CTOR_OFFSET UNITYSDK_OFFSET(0x8556F00)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxRigid_TypeDefinitionIndex = 47163;

	class FMdbCtxRigid : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Int32 MdbParticle_Head; // 0x10
		::System::Int32 MdbParticle_Base; // 0x14
		::System::Int32 MdbParticle; // 0x18
		::System::Single MdbStiffness; // 0x1C
		::System::Single MdbStiffness_Customize; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXRIGID__CTOR_OFFSET))(this);
		}

		::System::Void Init_MdbCtxRigid(::System::Int32 BE039CCB1A9C43A3, ::System::Int32 A58E5F9AFC8FE255, ::System::Int32 B88F1158386E5860)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXRIGID_INIT_MDBCTXRIGID_OFFSET))(this, BE039CCB1A9C43A3, A58E5F9AFC8FE255, B88F1158386E5860);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxRigid* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxRigid*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXRIGID_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean IsValidCst(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXRIGID_ISVALIDCST_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
