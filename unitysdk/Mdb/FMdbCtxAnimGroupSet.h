#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

namespace Mdb { class FMdbCtxAnimGroup; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXANIMGROUPSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x838EAC0)
#define MDB_FMDBCTXANIMGROUPSET__CTOR_OFFSET UNITYSDK_OFFSET(0x838EC90)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxAnimGroupSet_TypeDefinitionIndex = 45867;

	class FMdbCtxAnimGroupSet : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxAnimGroup*>* MdbAnimGroups; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANIMGROUPSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxAnimGroupSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxAnimGroupSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANIMGROUPSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
