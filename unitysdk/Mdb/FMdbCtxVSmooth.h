#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class UMdbCtxCloth; }

#define MDB_FMDBCTXVSMOOTH_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x846D730)
#define MDB_FMDBCTXVSMOOTH_INIT_MDBCTXVSMOOTH_OFFSET UNITYSDK_OFFSET(0x846D770)
#define MDB_FMDBCTXVSMOOTH_ISVALIDCST_OFFSET UNITYSDK_OFFSET(0x846D790)
#define MDB_FMDBCTXVSMOOTH__CTOR_OFFSET UNITYSDK_OFFSET(0x846D780)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxVSmooth_TypeDefinitionIndex = 46529;

	class FMdbCtxVSmooth : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Int32 MdbParticle; // 0x10
		::System::Int32 MdbParticle_Up; // 0x14
		::System::Int32 MdbParticle_Down; // 0x18
		::System::Single MdbStiffness; // 0x1C
		::System::Single MdbRestLerpRate; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVSMOOTH__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxVSmooth* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxVSmooth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVSMOOTH_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Init_MdbCtxVSmooth(::System::Int32 B88F1158386E5860, ::System::Int32 FC5C54D0491A6002, ::System::Int32 B0D9B1E97D236C82)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVSMOOTH_INIT_MDBCTXVSMOOTH_OFFSET))(this, B88F1158386E5860, FC5C54D0491A6002, B0D9B1E97D236C82);
		}

		::System::Boolean IsValidCst(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVSMOOTH_ISVALIDCST_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
