#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbEditorNameSet.h"

#define MDB_FMDBEDITORFLIPNORMSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8529EC0)
#define MDB_FMDBEDITORFLIPNORMSET__CTOR_OFFSET UNITYSDK_OFFSET(0x85249F0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbEditorFlipNormSet_TypeDefinitionIndex = 47112;

	class FMdbEditorFlipNormSet : public ::Mdb::FMdbEditorNameSet
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORFLIPNORMSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbEditorFlipNormSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbEditorFlipNormSet*))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORFLIPNORMSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
