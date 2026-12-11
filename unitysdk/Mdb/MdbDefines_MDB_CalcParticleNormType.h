#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_CalcParticleNormType_TypeDefinitionIndex = 45666;

	enum class MdbDefines_MDB_CalcParticleNormType : ::System::Int32
	{
		MDB_CalcParticleNorm_ByAverage = 0,
		MDB_CalcParticleNorm_ByBone = 1,
		MDB_CalcParticleNorm_ByRootBone = 2,
	};
}
