#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbBaseObject.h"

#define MDB_FMDBCTXTOPOELEMBASE_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x851EA60)
#define MDB_FMDBCTXTOPOELEMBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x851E9F0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxTopoElemBase_TypeDefinitionIndex = 46955;

	class FMdbCtxTopoElemBase : public ::Mdb::FMdbBaseObject
	{
	public:
		::System::Single MdbElemVLerpRate; // 0x10
		::System::Single MdbVirtElemVLerpRate; // 0x14
		::System::Single MdbElemCentRadius; // 0x18
		::System::Single MdbElemRefFitSphereRadius; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOELEMBASE__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxTopoElemBase* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxTopoElemBase*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOELEMBASE_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
