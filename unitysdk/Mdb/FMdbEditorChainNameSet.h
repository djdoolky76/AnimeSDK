#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbEditorNameSet.h"

#define MDB_FMDBEDITORCHAINNAMESET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84F7D40)
#define MDB_FMDBEDITORCHAINNAMESET__CTOR_OFFSET UNITYSDK_OFFSET(0x84F7CB0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbEditorChainNameSet_TypeDefinitionIndex = 46860;

	class FMdbEditorChainNameSet : public ::Mdb::FMdbEditorNameSet
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORCHAINNAMESET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbEditorChainNameSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbEditorChainNameSet*))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORCHAINNAMESET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
