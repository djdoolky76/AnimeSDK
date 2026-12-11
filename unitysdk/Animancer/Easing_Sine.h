#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ANIMANCER_EASING_SINE_INDERIVATIVE_1_OFFSET UNITYSDK_OFFSET(0x61B6380)
#define ANIMANCER_EASING_SINE_INDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x61B61F0)
#define ANIMANCER_EASING_SINE_INOUTDERIVATIVE_1_OFFSET UNITYSDK_OFFSET(0x61B6420)
#define ANIMANCER_EASING_SINE_INOUTDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x61B6250)
#define ANIMANCER_EASING_SINE_INOUT_1_OFFSET UNITYSDK_OFFSET(0x61B6320)
#define ANIMANCER_EASING_SINE_INOUT_OFFSET UNITYSDK_OFFSET(0x61B61C0)
#define ANIMANCER_EASING_SINE_IN_1_OFFSET UNITYSDK_OFFSET(0x61B6270)
#define ANIMANCER_EASING_SINE_IN_OFFSET UNITYSDK_OFFSET(0x61B6180)
#define ANIMANCER_EASING_SINE_OUTDERIVATIVE_1_OFFSET UNITYSDK_OFFSET(0x61B63D0)
#define ANIMANCER_EASING_SINE_OUTDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x61B6220)
#define ANIMANCER_EASING_SINE_OUT_1_OFFSET UNITYSDK_OFFSET(0x61B62D0)
#define ANIMANCER_EASING_SINE_OUT_OFFSET UNITYSDK_OFFSET(0x61B61B0)

namespace Animancer
{
	inline static constexpr unsigned int Easing_Sine_TypeDefinitionIndex = 58068;

	class Easing_Sine : public ::System::Object
	{
	public:
		static ::System::Single In(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_SINE_IN_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single Out(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_SINE_OUT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single InOut(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_SINE_INOUT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single InDerivative(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_SINE_INDERIVATIVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single OutDerivative(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_SINE_OUTDERIVATIVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single InOutDerivative(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_SINE_INOUTDERIVATIVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single In_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_SINE_IN_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single Out_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_SINE_OUT_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single InOut_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_SINE_INOUT_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single InDerivative_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_SINE_INDERIVATIVE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single OutDerivative_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_SINE_OUTDERIVATIVE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single InOutDerivative_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_SINE_INOUTDERIVATIVE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}
	};
}
