#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ANIMANCER_EASING_EXPONENTIAL_INDERIVATIVE_1_OFFSET UNITYSDK_OFFSET(0x61B6740)
#define ANIMANCER_EASING_EXPONENTIAL_INDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x61B6520)
#define ANIMANCER_EASING_EXPONENTIAL_INOUTDERIVATIVE_1_OFFSET UNITYSDK_OFFSET(0x61B6800)
#define ANIMANCER_EASING_EXPONENTIAL_INOUTDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x61B6580)
#define ANIMANCER_EASING_EXPONENTIAL_INOUT_1_OFFSET UNITYSDK_OFFSET(0x61B66B0)
#define ANIMANCER_EASING_EXPONENTIAL_INOUT_OFFSET UNITYSDK_OFFSET(0x61B64C0)
#define ANIMANCER_EASING_EXPONENTIAL_IN_1_OFFSET UNITYSDK_OFFSET(0x61B65D0)
#define ANIMANCER_EASING_EXPONENTIAL_IN_OFFSET UNITYSDK_OFFSET(0x61B6470)
#define ANIMANCER_EASING_EXPONENTIAL_OUTDERIVATIVE_1_OFFSET UNITYSDK_OFFSET(0x61B67A0)
#define ANIMANCER_EASING_EXPONENTIAL_OUTDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x61B6550)
#define ANIMANCER_EASING_EXPONENTIAL_OUT_1_OFFSET UNITYSDK_OFFSET(0x61B6640)
#define ANIMANCER_EASING_EXPONENTIAL_OUT_OFFSET UNITYSDK_OFFSET(0x61B6490)

namespace Animancer
{
	inline static constexpr unsigned int Easing_Exponential_TypeDefinitionIndex = 58069;

	class Easing_Exponential : public ::System::Object
	{
	public:
		static ::System::Single In(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_EXPONENTIAL_IN_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single Out(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_EXPONENTIAL_OUT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single InOut(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_EXPONENTIAL_INOUT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single InDerivative(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_EXPONENTIAL_INDERIVATIVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single OutDerivative(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_EXPONENTIAL_OUTDERIVATIVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single InOutDerivative(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_EXPONENTIAL_INOUTDERIVATIVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single In_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_EXPONENTIAL_IN_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single Out_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_EXPONENTIAL_OUT_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single InOut_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_EXPONENTIAL_INOUT_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single InDerivative_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_EXPONENTIAL_INDERIVATIVE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single OutDerivative_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_EXPONENTIAL_OUTDERIVATIVE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single InOutDerivative_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_EXPONENTIAL_INOUTDERIVATIVE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}
	};
}
