#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ANIMANCER_EASING_QUINTIC_INDERIVATIVE_1_OFFSET UNITYSDK_OFFSET(0x61B6090)
#define ANIMANCER_EASING_QUINTIC_INDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x61B5EE0)
#define ANIMANCER_EASING_QUINTIC_INOUTDERIVATIVE_1_OFFSET UNITYSDK_OFFSET(0x61B6120)
#define ANIMANCER_EASING_QUINTIC_INOUTDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x61B5F30)
#define ANIMANCER_EASING_QUINTIC_INOUT_1_OFFSET UNITYSDK_OFFSET(0x61B6000)
#define ANIMANCER_EASING_QUINTIC_INOUT_OFFSET UNITYSDK_OFFSET(0x61B5E80)
#define ANIMANCER_EASING_QUINTIC_IN_1_OFFSET UNITYSDK_OFFSET(0x61B5F70)
#define ANIMANCER_EASING_QUINTIC_IN_OFFSET UNITYSDK_OFFSET(0x61B5E30)
#define ANIMANCER_EASING_QUINTIC_OUTDERIVATIVE_1_OFFSET UNITYSDK_OFFSET(0x61B60D0)
#define ANIMANCER_EASING_QUINTIC_OUTDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x61B5F00)
#define ANIMANCER_EASING_QUINTIC_OUT_1_OFFSET UNITYSDK_OFFSET(0x61B5FB0)
#define ANIMANCER_EASING_QUINTIC_OUT_OFFSET UNITYSDK_OFFSET(0x61B5E50)

namespace Animancer
{
	inline static constexpr unsigned int Easing_Quintic_TypeDefinitionIndex = 58067;

	class Easing_Quintic : public ::System::Object
	{
	public:
		static ::System::Single In(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_QUINTIC_IN_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single Out(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_QUINTIC_OUT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single InOut(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_QUINTIC_INOUT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single InDerivative(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_QUINTIC_INDERIVATIVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single OutDerivative(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_QUINTIC_OUTDERIVATIVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single InOutDerivative(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_QUINTIC_INOUTDERIVATIVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single In_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_QUINTIC_IN_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single Out_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_QUINTIC_OUT_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single InOut_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_QUINTIC_INOUT_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single InDerivative_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_QUINTIC_INDERIVATIVE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single OutDerivative_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_QUINTIC_OUTDERIVATIVE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single InOutDerivative_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_QUINTIC_INOUTDERIVATIVE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}
	};
}
