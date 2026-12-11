#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class UMdbCtxCloth; }

#define MDB_FMDBCTXBEND_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84F0020)
#define MDB_FMDBCTXBEND_INIT_MDBCTXBEND_OFFSET UNITYSDK_OFFSET(0x84F0090)
#define MDB_FMDBCTXBEND_ISVALIDCST_OFFSET UNITYSDK_OFFSET(0x84F00B0)
#define MDB_FMDBCTXBEND__CTOR_OFFSET UNITYSDK_OFFSET(0x84F0140)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxBend_TypeDefinitionIndex = 46815;

	class FMdbCtxBend : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Int32 MdbParticle; // 0x10
		::System::Int32 MdbParticle_Up; // 0x14
		::System::Int32 MdbParticle_Down; // 0x18
		::System::Int32 MdbParticle_Left; // 0x1C
		::System::Int32 MdbParticle_Right; // 0x20
		::System::Single MdbStiffness; // 0x24
		::System::Single MdbWeight_A; // 0x28
		::System::Single MdbWeight_B; // 0x2C
		::System::Single MdbWeight_C; // 0x30
		::System::Single MdbWeight_D; // 0x34
		::System::Single MdbRestHeight; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBEND__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxBend* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxBend*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBEND_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Init_MdbCtxBend(::System::Int32 B88F1158386E5860, ::System::Int32 FC5C54D0491A6002, ::System::Int32 B0D9B1E97D236C82, ::System::Int32 E27F6F8429796357, ::System::Int32 AB642DCDB5BBE0DD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBEND_INIT_MDBCTXBEND_OFFSET))(this, B88F1158386E5860, FC5C54D0491A6002, B0D9B1E97D236C82, E27F6F8429796357, AB642DCDB5BBE0DD);
		}

		::System::Boolean IsValidCst(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBEND_ISVALIDCST_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
