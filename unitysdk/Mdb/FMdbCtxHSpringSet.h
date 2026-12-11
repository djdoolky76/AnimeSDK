#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxCstSet.h"

namespace Mdb { class FMdbCtxFloatCurve; }
namespace Mdb { class FMdbCtxHSpring; }
namespace Mdb { class UMdbCtxCloth; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXHSPRINGSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84F62F0)
#define MDB_FMDBCTXHSPRINGSET_DELETE_INVALIDCSTS_OFFSET UNITYSDK_OFFSET(0x84F6570)
#define MDB_FMDBCTXHSPRINGSET_INIT_CONSTRAINTRESTDATAS_OFFSET UNITYSDK_OFFSET(0x84F6B90)
#define MDB_FMDBCTXHSPRINGSET_INIT_CSTCURVE_BYDEFAULT_OFFSET UNITYSDK_OFFSET(0x84F67A0)
#define MDB_FMDBCTXHSPRINGSET__CTOR_OFFSET UNITYSDK_OFFSET(0x84F6EE0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxHSpringSet_TypeDefinitionIndex = 46857;

	class FMdbCtxHSpringSet : public ::Mdb::FMdbCtxCstSet
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEditor_StretchStiffness; // 0x18
		::Mdb::FMdbCtxFloatCurve* MdbEditor_CompressStiffness; // 0x20
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxHSpring*>* MdbHSprings; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXHSPRINGSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxHSpringSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxHSpringSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXHSPRINGSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Delete_InvalidCsts(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXHSPRINGSET_DELETE_INVALIDCSTS_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void Init_CstCurve_ByDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXHSPRINGSET_INIT_CSTCURVE_BYDEFAULT_OFFSET))(this);
		}

		::System::Void Init_ConstraintRestDatas(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXHSPRINGSET_INIT_CONSTRAINTRESTDATAS_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
