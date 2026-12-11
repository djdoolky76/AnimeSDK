#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class UMdbCtxCloth; }

#define MDB_FMDBCTXDYANGLE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8557EA0)
#define MDB_FMDBCTXDYANGLE_INIT_MDBCTXDYANGLE_OFFSET UNITYSDK_OFFSET(0x8557E90)
#define MDB_FMDBCTXDYANGLE_ISVALIDCST_OFFSET UNITYSDK_OFFSET(0x8557EE0)
#define MDB_FMDBCTXDYANGLE__CTOR_OFFSET UNITYSDK_OFFSET(0x8557E80)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxDyAngle_TypeDefinitionIndex = 47131;

	class FMdbCtxDyAngle : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Int32 MdbParticle_Head; // 0x10
		::System::Int32 MdbParticle_Base; // 0x14
		::System::Int32 MdbParticle; // 0x18
		::System::Single MdbStiffness; // 0x1C
		::System::Single MdbLimitRadian; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXDYANGLE__CTOR_OFFSET))(this);
		}

		::System::Void Init_MdbCtxDyAngle(::System::Int32 BE039CCB1A9C43A3, ::System::Int32 A58E5F9AFC8FE255, ::System::Int32 B88F1158386E5860)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXDYANGLE_INIT_MDBCTXDYANGLE_OFFSET))(this, BE039CCB1A9C43A3, A58E5F9AFC8FE255, B88F1158386E5860);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxDyAngle* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxDyAngle*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXDYANGLE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean IsValidCst(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXDYANGLE_ISVALIDCST_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
