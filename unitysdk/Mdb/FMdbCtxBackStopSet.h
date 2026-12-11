#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxCstSet.h"

namespace Mdb { class FMdbCtxBackStop; }
namespace Mdb { class FMdbCtxBackStopSet_Customize; }
namespace Mdb { class FMdbCtxFloatCurve; }
namespace Mdb { class UMdbCtxCloth; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXBACKSTOPSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x843A110)
#define MDB_FMDBCTXBACKSTOPSET_DELETE_INVALIDCSTS_OFFSET UNITYSDK_OFFSET(0x843A7C0)
#define MDB_FMDBCTXBACKSTOPSET_INIT_CSTCURVE_BYDEFAULT_OFFSET UNITYSDK_OFFSET(0x843A480)
#define MDB_FMDBCTXBACKSTOPSET__CTOR_OFFSET UNITYSDK_OFFSET(0x8439F50)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxBackStopSet_TypeDefinitionIndex = 46385;

	class FMdbCtxBackStopSet : public ::Mdb::FMdbCtxCstSet
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Stiffness; // 0x18
		::Mdb::FMdbCtxFloatCurve* MdbEditor_SphereDist; // 0x20
		::Mdb::FMdbCtxFloatCurve* MdbEditor_SphereRadius; // 0x28
		::Mdb::FMdbCtxFloatCurve* MdbEditor_StopDist; // 0x30
		::Mdb::FMdbCtxFloatCurve* MdbEditor_StopRadius; // 0x38
		::System::Boolean MdbClothCstEnabled; // 0x40
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxBackStop*>* MdbBackStops; // 0x48
		::Mdb::FMdbCtxBackStopSet_Customize* MdbBackStopSet_Customize; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBACKSTOPSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxBackStopSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxBackStopSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBACKSTOPSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Init_CstCurve_ByDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBACKSTOPSET_INIT_CSTCURVE_BYDEFAULT_OFFSET))(this);
		}

		::System::Void Delete_InvalidCsts(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBACKSTOPSET_DELETE_INVALIDCSTS_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
