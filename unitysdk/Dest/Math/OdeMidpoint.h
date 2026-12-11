#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/OdeSolver.h"

namespace Dest::Math { class OdeFunction; }

#define DEST_MATH_ODEMIDPOINT_GET_STEP_OFFSET UNITYSDK_OFFSET(0xA3634E0)
#define DEST_MATH_ODEMIDPOINT_SET_STEP_OFFSET UNITYSDK_OFFSET(0xA3634F0)
#define DEST_MATH_ODEMIDPOINT_UPDATE_OFFSET UNITYSDK_OFFSET(0xA363510)
#define DEST_MATH_ODEMIDPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xA3637C0)

namespace Dest::Math
{
	inline static constexpr unsigned int OdeMidpoint_TypeDefinitionIndex = 24643;

	class OdeMidpoint : public ::Dest::Math::OdeSolver
	{
	public:
		::Il2CppArray<::System::Single>* _yTemp; // 0x28
		::System::Single _halfStep; // 0x30

		::System::Void _ctor(::System::Int32 ABED7BAEB82C5A71, ::System::Single A1201F449943CDAB, ::Dest::Math::OdeFunction* A88DC91F8D63D860)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single, ::Dest::Math::OdeFunction*))((::PBYTE)hIl2Cpp + DEST_MATH_ODEMIDPOINT__CTOR_OFFSET))(this, ABED7BAEB82C5A71, A1201F449943CDAB, A88DC91F8D63D860);
		}

		::System::Single get_Step()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_ODEMIDPOINT_GET_STEP_OFFSET))(this);
		}

		::System::Void set_Step(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_ODEMIDPOINT_SET_STEP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Update(::System::Single F940F26CCE14A87C, ::Il2CppArray<::System::Single>* A68DF9D972494F00, ::System::Single& F8BAB69C7886F413, ::Il2CppArray<::System::Single>* A5C298226FB57CC0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::Il2CppArray<::System::Single>*, ::System::Single&, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + DEST_MATH_ODEMIDPOINT_UPDATE_OFFSET))(this, F940F26CCE14A87C, A68DF9D972494F00, F8BAB69C7886F413, A5C298226FB57CC0);
		}
	};
}
