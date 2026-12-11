#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class UMdbCtxCloth; }

#define MDB_FMDBCTXSHEARSPRING_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8557040)
#define MDB_FMDBCTXSHEARSPRING_INIT_MDBCTXSHEARSPRING_OFFSET UNITYSDK_OFFSET(0x8556F60)
#define MDB_FMDBCTXSHEARSPRING_ISVALIDCST_OFFSET UNITYSDK_OFFSET(0x8556F70)
#define MDB_FMDBCTXSHEARSPRING__CTOR_OFFSET UNITYSDK_OFFSET(0x8556F50)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxShearSpring_TypeDefinitionIndex = 47124;

	class FMdbCtxShearSpring : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Int32 MdbParticle_A; // 0x10
		::System::Int32 MdbParticle_B; // 0x14
		::System::Single MdbStretchStiffness; // 0x18
		::System::Single MdbCompressStiffness; // 0x1C
		::System::Single MdbRestLength; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSHEARSPRING__CTOR_OFFSET))(this);
		}

		::System::Void Init_MdbCtxShearSpring(::System::Int32 E340F0D20237F611, ::System::Int32 FD99EE0C3C696074)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSHEARSPRING_INIT_MDBCTXSHEARSPRING_OFFSET))(this, E340F0D20237F611, FD99EE0C3C696074);
		}

		::System::Boolean IsValidCst(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSHEARSPRING_ISVALIDCST_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxShearSpring* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxShearSpring*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSHEARSPRING_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
