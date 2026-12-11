#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class UMdbCtxCloth; }

#define MDB_FMDBCTXTENSION_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8537290)
#define MDB_FMDBCTXTENSION_INIT_MDBCTXTENSION_OFFSET UNITYSDK_OFFSET(0x84FE5B0)
#define MDB_FMDBCTXTENSION_ISVALIDCST_OFFSET UNITYSDK_OFFSET(0x85372C0)
#define MDB_FMDBCTXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x84FE5A0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxTension_TypeDefinitionIndex = 46954;

	class FMdbCtxTension : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Int32 MdbParticle_Base; // 0x10
		::System::Int32 MdbParticle; // 0x14
		::System::Single MdbStiffness; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxTension* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxTension*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTENSION_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean IsValidCst(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTENSION_ISVALIDCST_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void Init_MdbCtxTension(::System::Int32 A58E5F9AFC8FE255, ::System::Int32 B88F1158386E5860)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTENSION_INIT_MDBCTXTENSION_OFFSET))(this, A58E5F9AFC8FE255, B88F1158386E5860);
		}
	};
}
