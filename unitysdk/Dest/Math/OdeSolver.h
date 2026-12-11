#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Dest::Math { class OdeFunction; }

#define DEST_MATH_ODESOLVER_GET_STEP_OFFSET UNITYSDK_OFFSET(0xAB90CB0)
#define DEST_MATH_ODESOLVER_SET_STEP_OFFSET UNITYSDK_OFFSET(0xAB90CC0)
#define DEST_MATH_ODESOLVER__CTOR_OFFSET UNITYSDK_OFFSET(0xAB90C80)

namespace Dest::Math
{
	inline static constexpr unsigned int OdeSolver_TypeDefinitionIndex = 4352;

	class OdeSolver : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Single>* _FValue; // 0x10
		::Dest::Math::OdeFunction* _function; // 0x18
		::System::Single _step; // 0x20
		::System::Int32 _dim; // 0x24

		::System::Void _ctor(::System::Int32 ABED7BAEB82C5A71, ::System::Single A1201F449943CDAB, ::Dest::Math::OdeFunction* A88DC91F8D63D860)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::Dest::Math::OdeFunction*))((::PBYTE)hIl2Cpp + DEST_MATH_ODESOLVER__CTOR_OFFSET))(this, ABED7BAEB82C5A71, A1201F449943CDAB, A88DC91F8D63D860);
		}

		::System::Single get_Step()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_ODESOLVER_GET_STEP_OFFSET))(this);
		}

		::System::Void set_Step(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_ODESOLVER_SET_STEP_OFFSET))(this, E195662459BB85EA);
		}
	};
}
