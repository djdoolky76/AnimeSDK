#pragma once
#include "unitysdk/unitysdk.h"

namespace Mdb
{
	inline static constexpr unsigned int MdbDefines_MDB_SolverType_TypeDefinitionIndex = 45673;

	enum class MdbDefines_MDB_SolverType : ::System::Int32
	{
		MDB_Solver_PBD = 0,
		MDB_Solver_PhysicsPBD = 1,
		MDB_Solver_AnimPose = 2,
		MDB_Solver_None = 3,
	};
}
