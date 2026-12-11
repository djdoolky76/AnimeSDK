#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MDB_FMDBCTXCSTSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83930C0)
#define MDB_FMDBCTXCSTSET_ENABLE_CSTSET_OFFSET UNITYSDK_OFFSET(0x83930B0)
#define MDB_FMDBCTXCSTSET__CTOR_OFFSET UNITYSDK_OFFSET(0x83930A0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxCstSet_TypeDefinitionIndex = 45882;

	class FMdbCtxCstSet : public ::System::Object
	{
	public:
		::System::Int32 MdbNumCstIters; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCSTSET__CTOR_OFFSET))(this);
		}

		::System::Void Enable_CstSet(::System::Int32 A8E3820AD814FA06)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCSTSET_ENABLE_CSTSET_OFFSET))(this, A8E3820AD814FA06);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxCstSet* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxCstSet*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXCSTSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
