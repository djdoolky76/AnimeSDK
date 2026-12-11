#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbCtxTopoElemBase.h"

#define MDB_FMDBCTXTOPOQUAD_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x851EA00)
#define MDB_FMDBCTXTOPOQUAD_INIT_MDBCTXTOPOQUAD_OFFSET UNITYSDK_OFFSET(0x8503570)
#define MDB_FMDBCTXTOPOQUAD__CTOR_OFFSET UNITYSDK_OFFSET(0x8503560)

namespace Mdb
{
	inline static constexpr unsigned int FMdbCtxTopoQuad_TypeDefinitionIndex = 46903;

	class FMdbCtxTopoQuad : public ::Mdb::FMdbCtxTopoElemBase
	{
	public:
		::System::Int32 MdbParticle_A; // 0x20
		::System::Int32 MdbParticle_B; // 0x24
		::System::Int32 MdbParticle_C; // 0x28
		::System::Int32 MdbParticle_D; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOQUAD__CTOR_OFFSET))(this);
		}

		::System::Void Init_MdbCtxTopoQuad(::System::Int32 E340F0D20237F611, ::System::Int32 FD99EE0C3C696074, ::System::Int32 E3A2ADCC5363BE16, ::System::Int32 A8108087D3F269AA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOQUAD_INIT_MDBCTXTOPOQUAD_OFFSET))(this, E340F0D20237F611, FD99EE0C3C696074, E3A2ADCC5363BE16, A8108087D3F269AA);
		}

		::System::Void DeepCopy(::Mdb::FMdbCtxTopoQuad* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbCtxTopoQuad*))((::PBYTE)hIl2Cpp + MDB_FMDBCTXTOPOQUAD_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
