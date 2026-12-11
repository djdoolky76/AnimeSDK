#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class UMdbCtxCloth; }

#define MDB_FMDBCTXRESAMPLE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x846DA40)
#define MDB_FMDBCTXRESAMPLE_INIT_MDBCTXRESAMPLE_OFFSET UNITYSDK_OFFSET(0x846DA80)
#define MDB_FMDBCTXRESAMPLE_ISVALIDCST_OFFSET UNITYSDK_OFFSET(0x846DA90)
#define MDB_FMDBCTXRESAMPLE__CTOR_OFFSET UNITYSDK_OFFSET(0x846DA30)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxResample_TypeDefinitionIndex = 46531;

	class FMdbCtxResample : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Int32 MdbParticle; // 0x10
		::System::Int32 MdbParticle_Left; // 0x14
		::System::Int32 MdbParticle_Right; // 0x18
		::System::Single MdbStiffness; // 0x1C
		::System::Single MdbHLerpRate_Rest; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXRESAMPLE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxResample* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxResample*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXRESAMPLE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Init_MdbCtxResample(::System::Int32 B88F1158386E5860, ::System::Int32 E27F6F8429796357, ::System::Int32 AB642DCDB5BBE0DD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXRESAMPLE_INIT_MDBCTXRESAMPLE_OFFSET))(this, B88F1158386E5860, E27F6F8429796357, AB642DCDB5BBE0DD);
		}

		::System::Boolean IsValidCst(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Boolean(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXRESAMPLE_ISVALIDCST_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
