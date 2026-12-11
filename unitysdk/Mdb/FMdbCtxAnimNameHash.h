#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MDB_FMDBCTXANIMNAMEHASH_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x82F5280)
#define MDB_FMDBCTXANIMNAMEHASH__CTOR_OFFSET UNITYSDK_OFFSET(0x82F5270)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxAnimNameHash_TypeDefinitionIndex = 45636;

	class FMdbCtxAnimNameHash : public ::System::Object
	{
	public:
		::System::String* MdbAnimName; // 0x10
		::System::Int32 MdbAnimHash; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANIMNAMEHASH__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxAnimNameHash* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxAnimNameHash*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXANIMNAMEHASH_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
