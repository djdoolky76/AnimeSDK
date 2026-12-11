#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxCstSet.h"

namespace Mdb { class FMdbCtxFloatCurve; }
namespace Mdb { class FMdbCtxRigid; }
namespace Mdb { class FMdbEditorRigidSet_Customize; }
namespace Mdb { class UMdbCtxCloth; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXRIGIDSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8556CB0)
#define MDB_FMDBCTXRIGIDSET_DELETE_INVALIDCSTS_OFFSET UNITYSDK_OFFSET(0x8556970)
#define MDB_FMDBCTXRIGIDSET_INIT_CSTCURVE_BYDEFAULT_OFFSET UNITYSDK_OFFSET(0x8556750)
#define MDB_FMDBCTXRIGIDSET__CTOR_OFFSET UNITYSDK_OFFSET(0x8556810)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxRigidSet_TypeDefinitionIndex = 47123;

	class FMdbCtxRigidSet : public ::Mdb::FMdbCtxCstSet
	{
	public:
		::Mdb::FMdbCtxFloatCurve* MdbEditor_Stiffness; // 0x18
		::Mdb::FMdbEditorRigidSet_Customize* MdbEditorRigidSet_Customize; // 0x20
		::System::Boolean MdbRootRigidEnabled; // 0x28
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxRigid*>* MdbRigids; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXRIGIDSET__CTOR_OFFSET))(this);
		}

		::System::Void Init_CstCurve_ByDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXRIGIDSET_INIT_CSTCURVE_BYDEFAULT_OFFSET))(this);
		}

		::System::Void Delete_InvalidCsts(::Mdb::UMdbCtxCloth* E6D79635AF2170A3)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxCloth*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXRIGIDSET_DELETE_INVALIDCSTS_OFFSET))(this, E6D79635AF2170A3);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxRigidSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxRigidSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXRIGIDSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
