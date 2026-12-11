#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbEditorRigid_Customize; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBEDITORRIGIDSET_CUSTOMIZE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x85184A0)
#define MDB_FMDBEDITORRIGIDSET_CUSTOMIZE__CTOR_OFFSET UNITYSDK_OFFSET(0x8518410)

namespace Mdb
{
	inline static constexpr unsigned int FMdbEditorRigidSet_Customize_TypeDefinitionIndex = 46887;

	class FMdbEditorRigidSet_Customize : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Mdb::FMdbEditorRigid_Customize*>* MdbEditorRigids; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORRIGIDSET_CUSTOMIZE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbEditorRigidSet_Customize* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbEditorRigidSet_Customize*))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORRIGIDSET_CUSTOMIZE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
