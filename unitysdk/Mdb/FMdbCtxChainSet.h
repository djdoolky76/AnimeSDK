#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Mdb { class FMdbCtxChain; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MDB_FMDBCTXCHAINSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84F79B0)
#define MDB_FMDBCTXCHAINSET__CTOR_OFFSET UNITYSDK_OFFSET(0x84F7C20)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxChainSet_TypeDefinitionIndex = 46859;

	class FMdbCtxChainSet : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::Mdb::FMdbCtxChain*>* MdbChains; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCHAINSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxChainSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxChainSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCHAINSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
