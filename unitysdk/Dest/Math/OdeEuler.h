#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/OdeSolver.h"

namespace Dest::Math { class OdeFunction; }

#define DEST_MATH_ODEEULER_UPDATE_OFFSET UNITYSDK_OFFSET(0xAB0CA60)
#define DEST_MATH_ODEEULER__CTOR_OFFSET UNITYSDK_OFFSET(0xAB0CA30)

namespace Dest::Math
{
	inline static constexpr unsigned int OdeEuler_TypeDefinitionIndex = 4107;

	class OdeEuler : public ::Dest::Math::OdeSolver
	{
	public:
		::System::Void _ctor(::System::Int32 ABED7BAEB82C5A71, ::System::Single A1201F449943CDAB, ::Dest::Math::OdeFunction* A88DC91F8D63D860)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::Dest::Math::OdeFunction*))((::PBYTE)hIl2Cpp + DEST_MATH_ODEEULER__CTOR_OFFSET))(this, ABED7BAEB82C5A71, A1201F449943CDAB, A88DC91F8D63D860);
		}

		::System::Void Update(::System::Single F940F26CCE14A87C, ::Il2CppArray<::System::Single>* A68DF9D972494F00, ::System::Single& F8BAB69C7886F413, ::Il2CppArray<::System::Single>* A5C298226FB57CC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Single&, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + DEST_MATH_ODEEULER_UPDATE_OFFSET))(this, F940F26CCE14A87C, A68DF9D972494F00, F8BAB69C7886F413, A5C298226FB57CC0);
		}
	};
}
