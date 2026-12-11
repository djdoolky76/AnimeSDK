#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MDB_FMDBEDITORCHAIN_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x855A850)
#define MDB_FMDBEDITORCHAIN__CTOR_OFFSET UNITYSDK_OFFSET(0x855A840)

namespace Mdb
{
	inline static constexpr unsigned int FMdbEditorChain_TypeDefinitionIndex = 47144;

	class FMdbEditorChain : public ::System::Object
	{
	public:
		::System::String* MdbRootBoneName; // 0x10
		::System::String* MdbTailBoneName; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORCHAIN__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbEditorChain* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbEditorChain*))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORCHAIN_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
