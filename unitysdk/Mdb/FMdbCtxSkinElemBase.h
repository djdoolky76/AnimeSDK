#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

#define MDB_FMDBCTXSKINELEMBASE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84AE880)
#define MDB_FMDBCTXSKINELEMBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x84AE870)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxSkinElemBase_TypeDefinitionIndex = 46665;

	class FMdbCtxSkinElemBase : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Single MdbElemRefFitSphereRadius; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSKINELEMBASE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxSkinElemBase* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxSkinElemBase*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXSKINELEMBASE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
