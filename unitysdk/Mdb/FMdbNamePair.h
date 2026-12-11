#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MDB_FMDBNAMEPAIR_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8473420)
#define MDB_FMDBNAMEPAIR__CTOR_OFFSET UNITYSDK_OFFSET(0x8473410)

namespace Mdb
{
	inline static constexpr unsigned int FMdbNamePair_TypeDefinitionIndex = 46543;

	class FMdbNamePair : public ::System::Object
	{
	public:
		::System::String* MdbName_A; // 0x10
		::System::String* MdbName_B; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBNAMEPAIR__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbNamePair* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbNamePair*))((::PBYTE)hIl2Cpp + MDB_FMDBNAMEPAIR_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
