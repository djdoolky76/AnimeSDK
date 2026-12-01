#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3Int.h"

#define NAPFIRE_SOLVER_NAPFIREBRICKMATH_BRICKCOUNT_OFFSET UNITYSDK_OFFSET(0x1D7766B0)
#define NAPFIRE_SOLVER_NAPFIREBRICKMATH_CEILDIV_OFFSET UNITYSDK_OFFSET(0x1D776710)

namespace NapFire::Solver
{
	inline static constexpr unsigned int NapFireBrickMath_TypeDefinitionIndex = 18162;

	class NapFireBrickMath : public ::System::Object
	{
	public:
		static ::UnityEngine::Vector3Int BrickCount(::UnityEngine::Vector3Int grid)
		{
			return ((::UnityEngine::Vector3Int(*)(::UnityEngine::Vector3Int))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_NAPFIREBRICKMATH_BRICKCOUNT_OFFSET))(grid);
		}

		static ::System::Int32 CeilDiv(::System::Int32 value, ::System::Int32 divisor)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + NAPFIRE_SOLVER_NAPFIREBRICKMATH_CEILDIV_OFFSET))(value, divisor);
		}
	};
}
