#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxCstSet.h"

namespace Mdb { class FMdbCtxBend; }
namespace Mdb { class FMdbCtxFloatCurve; }
namespace Mdb { class UMdbCtxCloth; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXBENDSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84BB290)
#define MDB_FMDBCTXBENDSET_DELETE_INVALIDCSTS_OFFSET UNITYSDK_OFFSET(0x84BB4F0)
#define MDB_FMDBCTXBENDSET_INIT_CONSTRAINTRESTDATAS_OFFSET UNITYSDK_OFFSET(0x84BA840)
#define MDB_FMDBCTXBENDSET_INIT_CSTCURVE_BYDEFAULT_OFFSET UNITYSDK_OFFSET(0x84BA6D0)
#define MDB_FMDBCTXBENDSET__CTOR_OFFSET UNITYSDK_OFFSET(0x84BA790)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxBendSet_TypeDefinitionIndex = 46715;

	class FMdbCtxBendSet : public ::Mdb::FMdbCtxCstSet
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Stiffness; // 0x18
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxBend*>* MdbBends; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBENDSET__CTOR_OFFSET))(this);
		}

		::System::Void Init_CstCurve_ByDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBENDSET_INIT_CSTCURVE_BYDEFAULT_OFFSET))(this);
		}

		::System::Void Init_ConstraintRestDatas(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBENDSET_INIT_CONSTRAINTRESTDATAS_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxBendSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxBendSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBENDSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Delete_InvalidCsts(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXBENDSET_DELETE_INVALIDCSTS_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
