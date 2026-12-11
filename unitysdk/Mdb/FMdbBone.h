#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MDB_FMDBBONE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83C8D80)
#define MDB_FMDBBONE__CTOR_OFFSET UNITYSDK_OFFSET(0x83C8DB0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbBone_TypeDefinitionIndex = 46036;

	class FMdbBone : public ::System::Object
	{
	public:
		::System::String* MdbBoneName; // 0x10
		::System::Int32 MdbParent; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBBONE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbBone* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbBone*))((::PBYTE)hIl2Cpp + MDB_FMDBBONE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
