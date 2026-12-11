#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_ParticleType_TypeDefinitionIndex = 45665;

	enum class MdbDefines_MDB_ParticleType : ::System::Int32
	{
		MDB_Particle_Root = 0,
		MDB_Particle_RootTrunk = 1,
		MDB_Particle_Regular = 2,
		MDB_Particle_Trunk = 3,
		MDB_Particle_Tail = 4,
		MDB_Particle_SimTail = 5,
		MDB_Particle_VirtTail = 6,
		MDB_Particle_SimFix = 7,
	};
}
