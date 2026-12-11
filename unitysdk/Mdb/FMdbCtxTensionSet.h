#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxCstSet.h"

namespace Mdb { class FMdbCtxFloatCurve; }
namespace Mdb { class FMdbCtxTension; }
namespace Mdb { class UMdbCtxCloth; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXTENSIONSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x842EFF0)
#define MDB_FMDBCTXTENSIONSET_DELETE_INVALIDCSTS_OFFSET UNITYSDK_OFFSET(0x842F2D0)
#define MDB_FMDBCTXTENSIONSET_INIT_CSTCURVE_BYDEFAULT_OFFSET UNITYSDK_OFFSET(0x842EF30)
#define MDB_FMDBCTXTENSIONSET__CTOR_OFFSET UNITYSDK_OFFSET(0x842F210)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxTensionSet_TypeDefinitionIndex = 46369;

	class FMdbCtxTensionSet : public ::Mdb::FMdbCtxCstSet
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Stiffness; // 0x18
		::System::Single MdbStiffMotionDisp; // 0x20
		::System::Single MdbSmoothMotionRate; // 0x24
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxTension*>* MdbTensions; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTENSIONSET__CTOR_OFFSET))(this);
		}

		::System::Void Init_CstCurve_ByDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTENSIONSET_INIT_CSTCURVE_BYDEFAULT_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxTensionSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxTensionSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTENSIONSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Delete_InvalidCsts(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTENSIONSET_DELETE_INVALIDCSTS_OFFSET))(this, E6D79635AF2170A3);
		}
	};
}
