#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxCstSet.h"

namespace Mdb { class FMdbCtxAngle; }
namespace Mdb { class FMdbCtxFloatCurve; }
namespace Mdb { class UMdbCtxCloth; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXANGLESET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8398330)
#define MDB_FMDBCTXANGLESET_DELETE_INVALIDCSTS_OFFSET UNITYSDK_OFFSET(0x8398A90)
#define MDB_FMDBCTXANGLESET_INIT_CSTCURVE_BYDEFAULT_OFFSET UNITYSDK_OFFSET(0x8398080)
#define MDB_FMDBCTXANGLESET__CTOR_OFFSET UNITYSDK_OFFSET(0x8398660)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxAngleSet_TypeDefinitionIndex = 45906;

	class FMdbCtxAngleSet : public ::Mdb::FMdbCtxCstSet
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Stiffness; // 0x18
		::Mdb::FMdbCtxFloatCurve* MdbEditor_LimitDegree; // 0x20
		::Mdb::FMdbCtxFloatCurve* MdbEditor_VEllipse; // 0x28
		::Mdb::FMdbCtxFloatCurve* MdbEditor_HEllipse; // 0x30
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxAngle*>* MdbAngles; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANGLESET__CTOR_OFFSET))(this);
		}

		::System::Void Init_CstCurve_ByDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANGLESET_INIT_CSTCURVE_BYDEFAULT_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxAngleSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxAngleSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANGLESET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Delete_InvalidCsts(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANGLESET_DELETE_INVALIDCSTS_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
