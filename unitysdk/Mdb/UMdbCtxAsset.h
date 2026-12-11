#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"
#include "unitysdk/Mdb/MdbDefines_MDB_UnitType.h"

namespace System { class String; }

#define MDB_UMDBCTXASSET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x83908C0)
#define MDB_UMDBCTXASSET__CTOR_OFFSET UNITYSDK_OFFSET(0x838F230)

namespace Mdb
{
	inline static constexpr unsigned int UMdbCtxAsset_TypeDefinitionIndex = 46048;

	class UMdbCtxAsset : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::String* MdbAssetPath; // 0x10
		::Mdb::MdbDefines_MDB_UnitType MdbUnitType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXASSET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::UMdbCtxAsset* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxAsset*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXASSET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
