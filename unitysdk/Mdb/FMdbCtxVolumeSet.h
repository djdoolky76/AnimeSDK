#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxCstSet.h"

namespace Mdb { class FMdbCtxFloatCurve; }
namespace Mdb { class FMdbCtxVolume; }
namespace Mdb { class UMdbCtxCloth; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXVOLUMESET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x852A390)
#define MDB_FMDBCTXVOLUMESET_DELETE_INVALIDCSTS_OFFSET UNITYSDK_OFFSET(0x84FE930)
#define MDB_FMDBCTXVOLUMESET_INIT_CSTCURVE_BYDEFAULT_OFFSET UNITYSDK_OFFSET(0x8538720)
#define MDB_FMDBCTXVOLUMESET__CTOR_OFFSET UNITYSDK_OFFSET(0x8524BA0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxVolumeSet_TypeDefinitionIndex = 47045;

	class FMdbCtxVolumeSet : public ::Mdb::FMdbCtxCstSet
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Stiffness; // 0x18
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxVolume*>* MdbVolumes; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVOLUMESET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxVolumeSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxVolumeSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVOLUMESET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Delete_InvalidCsts(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVOLUMESET_DELETE_INVALIDCSTS_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void Init_CstCurve_ByDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXVOLUMESET_INIT_CSTCURVE_BYDEFAULT_OFFSET))(this);
		}
	};
}
