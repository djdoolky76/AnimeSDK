#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/UMdbCtxAsset.h"

namespace Mdb { class FMdbCtxColliderSet; }

#define MDB_UMDBCTXCOLPRESET_CLEAR_MDBCTXCOLPRESET_OFFSET UNITYSDK_OFFSET(0x82FEED0)
#define MDB_UMDBCTXCOLPRESET_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x82FEE90)
#define MDB_UMDBCTXCOLPRESET_RESCALE_MDBCTXCOLPRESET_BYUNIT_OFFSET UNITYSDK_OFFSET(0x82FEF50)
#define MDB_UMDBCTXCOLPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0x82FF450)

namespace Mdb
{
	inline static constexpr unsigned int UMdbCtxColPreset_TypeDefinitionIndex = 45650;

	class UMdbCtxColPreset : public ::Mdb::UMdbCtxAsset
	{
	public:
		::Mdb::FMdbCtxColliderSet* MdbColliderSet; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCOLPRESET__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::UMdbCtxColPreset* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::UMdbCtxColPreset*))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCOLPRESET_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}

		::System::Void Clear_MdbCtxColPreset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCOLPRESET_CLEAR_MDBCTXCOLPRESET_OFFSET))(this);
		}

		::System::Void Rescale_MdbCtxColPreset_ByUnit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_UMDBCTXCOLPRESET_RESCALE_MDBCTXCOLPRESET_BYUNIT_OFFSET))(this);
		}
	};
}
