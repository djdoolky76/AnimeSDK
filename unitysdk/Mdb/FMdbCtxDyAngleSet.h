#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxCstSet.h"

namespace Mdb { class FMdbCtxDyAngle; }
namespace Mdb { class FMdbCtxFloatCurve; }
namespace Mdb { class UMdbCtxCloth; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXDYANGLESET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83B7130)
#define MDB_FMDBCTXDYANGLESET_DELETE_INVALIDCSTS_OFFSET UNITYSDK_OFFSET(0x83B73A0)
#define MDB_FMDBCTXDYANGLESET_INIT_CSTCURVE_BYDEFAULT_OFFSET UNITYSDK_OFFSET(0x83B75D0)
#define MDB_FMDBCTXDYANGLESET__CTOR_OFFSET UNITYSDK_OFFSET(0x83B7730)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxDyAngleSet_TypeDefinitionIndex = 46006;

	class FMdbCtxDyAngleSet : public ::Mdb::FMdbCtxCstSet
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Stiffness; // 0x18
		::Mdb::FMdbCtxFloatCurve* MdbEditor_LimitDegree; // 0x20
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxDyAngle*>* MdbDyAngles; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXDYANGLESET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxDyAngleSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxDyAngleSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXDYANGLESET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Delete_InvalidCsts(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXDYANGLESET_DELETE_INVALIDCSTS_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void Init_CstCurve_ByDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXDYANGLESET_INIT_CSTCURVE_BYDEFAULT_OFFSET))(this);
		}
	};
}
