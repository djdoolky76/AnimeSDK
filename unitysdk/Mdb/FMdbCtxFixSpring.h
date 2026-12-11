#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class UMdbCtxCloth; }

#define MDB_FMDBCTXFIXSPRING_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83B4360)
#define MDB_FMDBCTXFIXSPRING_INIT_MDBCTXFIXSPRING_OFFSET UNITYSDK_OFFSET(0x8366950)
#define MDB_FMDBCTXFIXSPRING_ISVALIDCST_OFFSET UNITYSDK_OFFSET(0x83B43A0)
#define MDB_FMDBCTXFIXSPRING__CTOR_OFFSET UNITYSDK_OFFSET(0x8366940)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxFixSpring_TypeDefinitionIndex = 45992;

	class FMdbCtxFixSpring : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Int32 MdbParticle_Fix; // 0x10
		::System::Int32 MdbParticle; // 0x14
		::System::Single MdbStretchStiffness; // 0x18
		::System::Single MdbCompressStiffness; // 0x1C
		::System::Single MdbRestLength; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXFIXSPRING__CTOR_OFFSET))(this);
		}

		::System::Void Init_MdbCtxFixSpring(::System::Int32 BF4E557600A48B7A, ::System::Int32 B88F1158386E5860)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXFIXSPRING_INIT_MDBCTXFIXSPRING_OFFSET))(this, BF4E557600A48B7A, B88F1158386E5860);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxFixSpring* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxFixSpring*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXFIXSPRING_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Boolean IsValidCst(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXFIXSPRING_ISVALIDCST_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
