#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxCstSet.h"

namespace Mdb { class FMdbCtxFloatCurve; }
namespace Mdb { class FMdbCtxVSmooth; }
namespace Mdb { class UMdbCtxCloth; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXVSMOOTHSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x851DE50)
#define MDB_FMDBCTXVSMOOTHSET_DELETE_INVALIDCSTS_OFFSET UNITYSDK_OFFSET(0x85165A0)
#define MDB_FMDBCTXVSMOOTHSET_INIT_CONSTRAINTRESTDATAS_OFFSET UNITYSDK_OFFSET(0x8516160)
#define MDB_FMDBCTXVSMOOTHSET_INIT_CSTCURVE_BYDEFAULT_OFFSET UNITYSDK_OFFSET(0x851DD90)
#define MDB_FMDBCTXVSMOOTHSET__CTOR_OFFSET UNITYSDK_OFFSET(0x851DCE0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxVSmoothSet_TypeDefinitionIndex = 46896;

	class FMdbCtxVSmoothSet : public ::Mdb::FMdbCtxCstSet
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Stiffness; // 0x18
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxVSmooth*>* MdbVSmooths; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVSMOOTHSET__CTOR_OFFSET))(this);
		}

		::System::Void Init_ConstraintRestDatas(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVSMOOTHSET_INIT_CONSTRAINTRESTDATAS_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void Init_CstCurve_ByDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVSMOOTHSET_INIT_CSTCURVE_BYDEFAULT_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxVSmoothSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxVSmoothSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVSMOOTHSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Delete_InvalidCsts(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVSMOOTHSET_DELETE_INVALIDCSTS_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
