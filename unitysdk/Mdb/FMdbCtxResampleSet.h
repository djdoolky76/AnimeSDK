#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxCstSet.h"

namespace Mdb { class FMdbCtxFloatCurve; }
namespace Mdb { class FMdbCtxResample; }
namespace Mdb { class UMdbCtxCloth; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXRESAMPLESET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84AE4E0)
#define MDB_FMDBCTXRESAMPLESET_DELETE_INVALIDCSTS_OFFSET UNITYSDK_OFFSET(0x84AE1F0)
#define MDB_FMDBCTXRESAMPLESET_INIT_CONSTRAINTRESTDATAS_OFFSET UNITYSDK_OFFSET(0x84ADE90)
#define MDB_FMDBCTXRESAMPLESET_INIT_CSTCURVE_BYDEFAULT_OFFSET UNITYSDK_OFFSET(0x84AE7B0)
#define MDB_FMDBCTXRESAMPLESET__CTOR_OFFSET UNITYSDK_OFFSET(0x84AE700)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxResampleSet_TypeDefinitionIndex = 46664;

	class FMdbCtxResampleSet : public ::Mdb::FMdbCtxCstSet
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Stiffness; // 0x18
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxResample*>* MdbResamples; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXRESAMPLESET__CTOR_OFFSET))(this);
		}

		::System::Void Init_ConstraintRestDatas(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXRESAMPLESET_INIT_CONSTRAINTRESTDATAS_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void Delete_InvalidCsts(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXRESAMPLESET_DELETE_INVALIDCSTS_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxResampleSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxResampleSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXRESAMPLESET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Init_CstCurve_ByDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXRESAMPLESET_INIT_CSTCURVE_BYDEFAULT_OFFSET))(this);
		}
	};
}
