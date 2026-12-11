#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxCstSet.h"

#define MDB_FMDBCTXSTRETCHSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8446400)
#define MDB_FMDBCTXSTRETCHSET__CTOR_OFFSET UNITYSDK_OFFSET(0x8446420)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxStretchSet_TypeDefinitionIndex = 46409;

	class FMdbCtxStretchSet : public ::Mdb::FMdbCtxCstSet
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSTRETCHSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxStretchSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxStretchSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSTRETCHSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
