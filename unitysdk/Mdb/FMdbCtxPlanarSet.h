#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxCstSet.h"
#include "unitysdk/Mdb/MdbDefines_MDB_PlaneOrientType.h"

namespace Mdb { class FMdbCtxFloatCurve; }
namespace Mdb { class FMdbCtxPlanar; }
namespace Mdb { class UMdbCtxCloth; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXPLANARSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x851E7E0)
#define MDB_FMDBCTXPLANARSET_DELETE_INVALIDCSTS_OFFSET UNITYSDK_OFFSET(0x8510770)
#define MDB_FMDBCTXPLANARSET_INIT_CSTCURVE_BYDEFAULT_OFFSET UNITYSDK_OFFSET(0x851E670)
#define MDB_FMDBCTXPLANARSET__CTOR_OFFSET UNITYSDK_OFFSET(0x851E730)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxPlanarSet_TypeDefinitionIndex = 46902;

	class FMdbCtxPlanarSet : public ::Mdb::FMdbCtxCstSet
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Stiffness; // 0x18
		::Mdb::MdbDefines_MDB_PlaneOrientType MdbPlaneOrient; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxPlanar*>* MdbPlanars; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPLANARSET__CTOR_OFFSET))(this);
		}

		::System::Void Delete_InvalidCsts(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPLANARSET_DELETE_INVALIDCSTS_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void Init_CstCurve_ByDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPLANARSET_INIT_CSTCURVE_BYDEFAULT_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxPlanarSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxPlanarSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXPLANARSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
