#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class UMdbCtxCloth; }

#define MDB_FMDBCTXPLANAR_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84BCE10)
#define MDB_FMDBCTXPLANAR_INIT_MDBCTXPLANAR_OFFSET UNITYSDK_OFFSET(0x84BCE50)
#define MDB_FMDBCTXPLANAR_ISVALIDCST_OFFSET UNITYSDK_OFFSET(0x84BCE60)
#define MDB_FMDBCTXPLANAR__CTOR_OFFSET UNITYSDK_OFFSET(0x84BCE40)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxPlanar_TypeDefinitionIndex = 46719;

	class FMdbCtxPlanar : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Int32 MdbParticle_Base; // 0x10
		::System::Int32 MdbParticle; // 0x14
		::System::Single MdbStiffness; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPLANAR__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxPlanar* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxPlanar*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPLANAR_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Init_MdbCtxPlanar(::System::Int32 A58E5F9AFC8FE255, ::System::Int32 B88F1158386E5860)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPLANAR_INIT_MDBCTXPLANAR_OFFSET))(this, A58E5F9AFC8FE255, B88F1158386E5860);
		}

		::System::Boolean IsValidCst(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPLANAR_ISVALIDCST_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
