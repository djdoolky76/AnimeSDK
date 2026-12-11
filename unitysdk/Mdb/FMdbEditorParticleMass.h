#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Mdb/FMdbEditorParticleBaseData.h"

#define MDB_FMDBEDITORPARTICLEMASS_DEEPCOPY_OFFSET UNITYSDK_OFFSET(0x84164E0)
#define MDB_FMDBEDITORPARTICLEMASS__CTOR_OFFSET UNITYSDK_OFFSET(0x84164D0)

namespace Mdb
{
	inline static constexpr unsigned int FMdbEditorParticleMass_TypeDefinitionIndex = 46314;

	class FMdbEditorParticleMass : public ::Mdb::FMdbEditorParticleBaseData
	{
	public:
		::System::Single MdbMass; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORPARTICLEMASS__CTOR_OFFSET))(this);
		}

		::System::Void DeepCopy(::Mdb::FMdbEditorParticleMass* A09CADC911629803)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::FMdbEditorParticleMass*))((::PBYTE)hIl2Cpp + MDB_FMDBEDITORPARTICLEMASS_DEEPCOPY_OFFSET))(this, A09CADC911629803);
		}
	};
}
