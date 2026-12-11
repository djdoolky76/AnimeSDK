#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class UMdbCtxCloth; }

#define MDB_FMDBCTXHSMOOTH_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83CFE00)
#define MDB_FMDBCTXHSMOOTH_INIT_MDBCTXHSMOOTH_OFFSET UNITYSDK_OFFSET(0x8365770)
#define MDB_FMDBCTXHSMOOTH_ISVALIDCST_OFFSET UNITYSDK_OFFSET(0x83CFD80)
#define MDB_FMDBCTXHSMOOTH__CTOR_OFFSET UNITYSDK_OFFSET(0x8365760)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxHSmooth_TypeDefinitionIndex = 46165;

	class FMdbCtxHSmooth : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Int32 MdbParticle; // 0x10
		::System::Int32 MdbParticle_Left; // 0x14
		::System::Int32 MdbParticle_Right; // 0x18
		::System::Single MdbStiffness; // 0x1C
		::System::Single MdbRestLerpRate; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXHSMOOTH__CTOR_OFFSET))(this);
		}

		::System::Boolean IsValidCst(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXHSMOOTH_ISVALIDCST_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxHSmooth* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxHSmooth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXHSMOOTH_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Init_MdbCtxHSmooth(::System::Int32 B88F1158386E5860, ::System::Int32 E27F6F8429796357, ::System::Int32 AB642DCDB5BBE0DD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXHSMOOTH_INIT_MDBCTXHSMOOTH_OFFSET))(this, B88F1158386E5860, E27F6F8429796357, AB642DCDB5BBE0DD);
		}
	};
}
