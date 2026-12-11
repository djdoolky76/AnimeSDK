#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBEDITORCHANNEL_SIMRIGIDSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84194C0)
#define MDB_FMDBEDITORCHANNEL_SIMRIGIDSET__CTOR_OFFSET UNITYSDK_OFFSET(0x8419430)

namespace Mdb
{
	inline static constexpr unsigned int FMdbEditorChannel_SimRigidSet_TypeDefinitionIndex = 46319;

	class FMdbEditorChannel_SimRigidSet : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* MdbBoneNames; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORCHANNEL_SIMRIGIDSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbEditorChannel_SimRigidSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbEditorChannel_SimRigidSet*))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORCHANNEL_SIMRIGIDSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
