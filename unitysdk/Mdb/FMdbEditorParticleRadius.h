#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbEditorParticleBaseData.h"

#define MDB_FMDBEDITORPARTICLERADIUS_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84170E0)
#define MDB_FMDBEDITORPARTICLERADIUS__CTOR_OFFSET UNITYSDK_OFFSET(0x8417110)

namespace Mdb
{
	inline static constexpr unsigned int FMdbEditorParticleRadius_TypeDefinitionIndex = 46317;

	class FMdbEditorParticleRadius : public ::Mdb::FMdbEditorParticleBaseData
	{
	public:
		::System::Single MdbRadius; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORPARTICLERADIUS__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbEditorParticleRadius* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbEditorParticleRadius*))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORPARTICLERADIUS_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
