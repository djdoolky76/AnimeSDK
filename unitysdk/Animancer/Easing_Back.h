#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ANIMANCER_EASING_BACK_INDERIVATIVE_1_OFFSET UNITYSDK_OFFSET(0x61B7140)
#define ANIMANCER_EASING_BACK_INDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x61B6F20)
#define ANIMANCER_EASING_BACK_INOUTDERIVATIVE_1_OFFSET UNITYSDK_OFFSET(0x61B71E0)
#define ANIMANCER_EASING_BACK_INOUTDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x61B6F90)
#define ANIMANCER_EASING_BACK_INOUT_1_OFFSET UNITYSDK_OFFSET(0x61B70A0)
#define ANIMANCER_EASING_BACK_INOUT_OFFSET UNITYSDK_OFFSET(0x61B6EA0)
#define ANIMANCER_EASING_BACK_IN_1_OFFSET UNITYSDK_OFFSET(0x61B7000)
#define ANIMANCER_EASING_BACK_IN_OFFSET UNITYSDK_OFFSET(0x61B6E50)
#define ANIMANCER_EASING_BACK_OUTDERIVATIVE_1_OFFSET UNITYSDK_OFFSET(0x61B7180)
#define ANIMANCER_EASING_BACK_OUTDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x61B6F50)
#define ANIMANCER_EASING_BACK_OUT_1_OFFSET UNITYSDK_OFFSET(0x61B7040)
#define ANIMANCER_EASING_BACK_OUT_OFFSET UNITYSDK_OFFSET(0x61B6E70)

namespace Animancer
{
	inline static constexpr unsigned int Easing_Back_TypeDefinitionIndex = 58071;

	class Easing_Back : public ::System::Object
	{
	public:
		// static const ::System::Single C; // 0x0

		static ::System::Single In(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_BACK_IN_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single Out(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_BACK_OUT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single InOut(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_BACK_INOUT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single InDerivative(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_BACK_INDERIVATIVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single OutDerivative(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_BACK_OUTDERIVATIVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single InOutDerivative(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_BACK_INOUTDERIVATIVE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single In_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_BACK_IN_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single Out_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_BACK_OUT_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single InOut_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_BACK_INOUT_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single InDerivative_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_BACK_INDERIVATIVE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single OutDerivative_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_BACK_OUTDERIVATIVE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single InOutDerivative_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_BACK_INOUTDERIVATIVE_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}
	};
}
