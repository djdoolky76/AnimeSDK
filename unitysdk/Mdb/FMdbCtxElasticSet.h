#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxCstSet.h"

namespace Mdb { class FMdbCtxElastic; }
namespace Mdb { class FMdbCtxFloatCurve; }
namespace Mdb { class UMdbCtxCloth; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXELASTICSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x842E980)
#define MDB_FMDBCTXELASTICSET_DELETE_INVALIDCSTS_OFFSET UNITYSDK_OFFSET(0x842EB90)
#define MDB_FMDBCTXELASTICSET_INIT_CSTCURVE_BYDEFAULT_OFFSET UNITYSDK_OFFSET(0x842EE70)
#define MDB_FMDBCTXELASTICSET__CTOR_OFFSET UNITYSDK_OFFSET(0x842EDC0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxElasticSet_TypeDefinitionIndex = 46368;

	class FMdbCtxElasticSet : public ::Mdb::FMdbCtxCstSet
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Stiffness; // 0x18
		::System::Boolean MdbByRotateBone; // 0x20
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxElastic*>* MdbElastics; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXELASTICSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxElasticSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxElasticSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXELASTICSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Delete_InvalidCsts(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXELASTICSET_DELETE_INVALIDCSTS_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void Init_CstCurve_ByDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXELASTICSET_INIT_CSTCURVE_BYDEFAULT_OFFSET))(this);
		}
	};
}
