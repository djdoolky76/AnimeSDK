#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/OdeSolver.h"

namespace Dest::Math { class OdeFunction; }

#define DEST_MATH_ODERUNGEKUTTA4_GET_STEP_OFFSET UNITYSDK_OFFSET(0xAA1FA90)
#define DEST_MATH_ODERUNGEKUTTA4_SET_STEP_OFFSET UNITYSDK_OFFSET(0xAA1F9A0)
#define DEST_MATH_ODERUNGEKUTTA4_UPDATE_OFFSET UNITYSDK_OFFSET(0xAA1F460)
#define DEST_MATH_ODERUNGEKUTTA4__CTOR_OFFSET UNITYSDK_OFFSET(0xAA1F9D0)

namespace Dest::Math
{
	inline static constexpr unsigned int OdeRungeKutta4_TypeDefinitionIndex = 3776;

	class OdeRungeKutta4 : public ::Dest::Math::OdeSolver
	{
	public:
		::Il2CppArray<::System::Single>* _temp2; // 0x28
		::Il2CppArray<::System::Single>* _temp1; // 0x30
		::Il2CppArray<::System::Single>* _temp4; // 0x38
		::Il2CppArray<::System::Single>* _temp3; // 0x40
		::Il2CppArray<::System::Single>* _yTemp; // 0x48
		::System::Single _sixthStep; // 0x50
		::System::Single _halfStep; // 0x54

		::System::Void _ctor(::System::Int32 ABED7BAEB82C5A71, ::System::Single A1201F449943CDAB, ::Dest::Math::OdeFunction* A88DC91F8D63D860)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::Dest::Math::OdeFunction*))((::PBYTE)hIl2Cpp + DEST_MATH_ODERUNGEKUTTA4__CTOR_OFFSET))(this, ABED7BAEB82C5A71, A1201F449943CDAB, A88DC91F8D63D860);
		}

		::System::Void Update(::System::Single F940F26CCE14A87C, ::Il2CppArray<::System::Single>* A68DF9D972494F00, ::System::Single& F8BAB69C7886F413, ::Il2CppArray<::System::Single>* A5C298226FB57CC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Single&, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + DEST_MATH_ODERUNGEKUTTA4_UPDATE_OFFSET))(this, F940F26CCE14A87C, A68DF9D972494F00, F8BAB69C7886F413, A5C298226FB57CC0);
		}

		::System::Void set_Step(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_ODERUNGEKUTTA4_SET_STEP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Step()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_ODERUNGEKUTTA4_GET_STEP_OFFSET))(this);
		}
	};
}
