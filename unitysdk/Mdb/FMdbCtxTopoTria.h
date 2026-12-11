#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxTopoElemBase.h"

#define MDB_FMDBCTXTOPOTRIA_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x8446740)
#define MDB_FMDBCTXTOPOTRIA_INIT_MDBCTXTOPOTRIA_OFFSET UNITYSDK_OFFSET(0x8446730)
#define MDB_FMDBCTXTOPOTRIA__CTOR_OFFSET UNITYSDK_OFFSET(0x8446720)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxTopoTria_TypeDefinitionIndex = 46411;

	class FMdbCtxTopoTria : public ::Mdb::FMdbCtxTopoElemBase
	{
	public:
		::System::Int32 MdbParticle_A; // 0x20
		::System::Int32 MdbParticle_B; // 0x24
		::System::Int32 MdbParticle_C; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOTRIA__CTOR_OFFSET))(this);
		}

		::System::Void Init_MdbCtxTopoTria(::System::Int32 E340F0D20237F611, ::System::Int32 FD99EE0C3C696074, ::System::Int32 E3A2ADCC5363BE16)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOTRIA_INIT_MDBCTXTOPOTRIA_OFFSET))(this, E340F0D20237F611, FD99EE0C3C696074, E3A2ADCC5363BE16);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxTopoTria* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxTopoTria*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOTRIA_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
