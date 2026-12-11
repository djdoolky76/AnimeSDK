#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxCstSet.h"

namespace Mdb { class FMdbCtxFloatCurve; }
namespace Mdb { class FMdbCtxHSmooth; }
namespace Mdb { class UMdbCtxCloth; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXHSMOOTHSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x85578B0)
#define MDB_FMDBCTXHSMOOTHSET_DELETE_INVALIDCSTS_OFFSET UNITYSDK_OFFSET(0x8557BA0)
#define MDB_FMDBCTXHSMOOTHSET_INIT_CONSTRAINTRESTDATAS_OFFSET UNITYSDK_OFFSET(0x8557470)
#define MDB_FMDBCTXHSMOOTHSET_INIT_CSTCURVE_BYDEFAULT_OFFSET UNITYSDK_OFFSET(0x8557AE0)
#define MDB_FMDBCTXHSMOOTHSET__CTOR_OFFSET UNITYSDK_OFFSET(0x8557DD0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxHSmoothSet_TypeDefinitionIndex = 47128;

	class FMdbCtxHSmoothSet : public ::Mdb::FMdbCtxCstSet
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Stiffness; // 0x18
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxHSmooth*>* MdbHSmooths; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXHSMOOTHSET__CTOR_OFFSET))(this);
		}

		::System::Void Init_ConstraintRestDatas(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXHSMOOTHSET_INIT_CONSTRAINTRESTDATAS_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxHSmoothSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxHSmoothSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXHSMOOTHSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Init_CstCurve_ByDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXHSMOOTHSET_INIT_CSTCURVE_BYDEFAULT_OFFSET))(this);
		}

		::System::Void Delete_InvalidCsts(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXHSMOOTHSET_DELETE_INVALIDCSTS_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
