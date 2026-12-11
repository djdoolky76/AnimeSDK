#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxCstSet.h"

namespace Mdb { class FMdbCtxFixSpring; }
namespace Mdb { class FMdbCtxFloatCurve; }
namespace Mdb { class UMdbCtxCloth; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXFIXSPRINGSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8414E10)
#define MDB_FMDBCTXFIXSPRINGSET_DELETE_INVALIDCSTS_OFFSET UNITYSDK_OFFSET(0x84151F0)
#define MDB_FMDBCTXFIXSPRINGSET_INIT_CONSTRAINTRESTDATAS_OFFSET UNITYSDK_OFFSET(0x8414B00)
#define MDB_FMDBCTXFIXSPRINGSET_INIT_CSTCURVE_BYDEFAULT_OFFSET UNITYSDK_OFFSET(0x8415090)
#define MDB_FMDBCTXFIXSPRINGSET__CTOR_OFFSET UNITYSDK_OFFSET(0x8415420)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxFixSpringSet_TypeDefinitionIndex = 46302;

	class FMdbCtxFixSpringSet : public ::Mdb::FMdbCtxCstSet
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEditor_StretchStiffness; // 0x18
		::Mdb::FMdbCtxFloatCurve* MdbEditor_CompressStiffness; // 0x20
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxFixSpring*>* MdbFixSprings; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXFIXSPRINGSET__CTOR_OFFSET))(this);
		}

		::System::Void Init_ConstraintRestDatas(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXFIXSPRINGSET_INIT_CONSTRAINTRESTDATAS_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxFixSpringSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxFixSpringSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXFIXSPRINGSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Init_CstCurve_ByDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXFIXSPRINGSET_INIT_CSTCURVE_BYDEFAULT_OFFSET))(this);
		}

		::System::Void Delete_InvalidCsts(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXFIXSPRINGSET_DELETE_INVALIDCSTS_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
