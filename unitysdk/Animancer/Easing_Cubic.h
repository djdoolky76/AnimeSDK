#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ANIMANCER_EASING_CUBIC_INDERIVATIVE_1_OFFSET UNITYSDK_OFFSET(0x61B5A40)
#define ANIMANCER_EASING_CUBIC_INDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x61B58C0)
#define ANIMANCER_EASING_CUBIC_INOUTDERIVATIVE_1_OFFSET UNITYSDK_OFFSET(0x61B5AC0)
#define ANIMANCER_EASING_CUBIC_INOUTDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x61B5900)
#define ANIMANCER_EASING_CUBIC_INOUT_1_OFFSET UNITYSDK_OFFSET(0x61B59C0)
#define ANIMANCER_EASING_CUBIC_INOUT_OFFSET UNITYSDK_OFFSET(0x61B5870)
#define ANIMANCER_EASING_CUBIC_IN_1_OFFSET UNITYSDK_OFFSET(0x61B5940)
#define ANIMANCER_EASING_CUBIC_IN_OFFSET UNITYSDK_OFFSET(0x61B5840)
#define ANIMANCER_EASING_CUBIC_OUTDERIVATIVE_1_OFFSET UNITYSDK_OFFSET(0x61B5A70)
#define ANIMANCER_EASING_CUBIC_OUTDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x61B58E0)
#define ANIMANCER_EASING_CUBIC_OUT_1_OFFSET UNITYSDK_OFFSET(0x61B5970)
#define ANIMANCER_EASING_CUBIC_OUT_OFFSET UNITYSDK_OFFSET(0x61B5850)

namespace Animancer
{
	inline static constexpr unsigned int Easing_Cubic_TypeDefinitionIndex = 58065;

	class Easing_Cubic : public ::System::Object
	{
	public:
		static ::System::Single In(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_CUBIC_IN_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single Out(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_CUBIC_OUT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single InOut(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_CUBIC_INOUT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single InDerivative(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_CUBIC_INDERIVATIVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single OutDerivative(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_CUBIC_OUTDERIVATIVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single InOutDerivative(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_CUBIC_INOUTDERIVATIVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single In_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_CUBIC_IN_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single Out_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_CUBIC_OUT_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single InOut_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_CUBIC_INOUT_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single InDerivative_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_CUBIC_INDERIVATIVE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single OutDerivative_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_CUBIC_OUTDERIVATIVE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single InOutDerivative_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_CUBIC_INOUTDERIVATIVE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}
	};
}
