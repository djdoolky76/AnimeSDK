#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Animancer/Easing_Function.h"
#include "unitysdk/System/Object.h"

namespace Animancer { class Easing_RangedDelegate; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define ANIMANCER_EASING_GETDELEGATE_OFFSET UNITYSDK_OFFSET(0x61B5270)
#define ANIMANCER_EASING_GETDERIVATIVEDELEGATE_OFFSET UNITYSDK_OFFSET(0x61B50E0)
#define ANIMANCER_EASING_GETRANGEDDELEGATE_OFFSET UNITYSDK_OFFSET(0x61B4E60)
#define ANIMANCER_EASING_GETRANGEDDERIVATIVEDELEGATE_OFFSET UNITYSDK_OFFSET(0x61B4FA0)
#define ANIMANCER_EASING_LERP_OFFSET UNITYSDK_OFFSET(0x61B5240)
#define ANIMANCER_EASING_LINEARDERIVATIVE_1_OFFSET UNITYSDK_OFFSET(0x61B53B0)
#define ANIMANCER_EASING_LINEARDERIVATIVE_OFFSET UNITYSDK_OFFSET(0x61B5250)
#define ANIMANCER_EASING_LINEAR_1_OFFSET UNITYSDK_OFFSET(0x61B53C0)
#define ANIMANCER_EASING_LINEAR_OFFSET UNITYSDK_OFFSET(0x61B5260)
#define ANIMANCER_EASING_RESCALE_OFFSET UNITYSDK_OFFSET(0x61B53D0)
#define ANIMANCER_EASING_UNLERP_OFFSET UNITYSDK_OFFSET(0x61B5220)

namespace Animancer
{
	inline static constexpr unsigned int Easing_TypeDefinitionIndex = 58074;

	class Easing : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Func_2<::System::Single, ::System::Single>*>** StaticGet__FunctionDelegates()
		{
			return (::Il2CppArray<::System::Func_2<::System::Single, ::System::Single>*>**)Il2CppClass::FromTypeDefinitionIndex(Easing_TypeDefinitionIndex)->GetStaticField(0x4408, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet__RangedDerivativeDelegates()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(Easing_TypeDefinitionIndex)->GetStaticField(0x4410, 2);
		}
		static ::Il2CppArray<::System::Func_2<::System::Single, ::System::Single>*>** StaticGet__DerivativeDelegates()
		{
			return (::Il2CppArray<::System::Func_2<::System::Single, ::System::Single>*>**)Il2CppClass::FromTypeDefinitionIndex(Easing_TypeDefinitionIndex)->GetStaticField(0x4418, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet__RangedFunctionDelegates()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(Easing_TypeDefinitionIndex)->GetStaticField(0x4420, 2);
		}
		// static const ::System::Single Ln2; // 0x0
		// static const ::System::Int32 FunctionCount = 0x1F; // 0x0

		static ::Animancer::Easing_RangedDelegate* GetRangedDelegate(::Animancer::Easing_Function A88DC91F8D63D860)
		{
			return ((::Animancer::Easing_RangedDelegate*(*)(::Animancer::Easing_Function))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_GETRANGEDDELEGATE_OFFSET))(A88DC91F8D63D860);
		}

		static ::Animancer::Easing_RangedDelegate* GetRangedDerivativeDelegate(::Animancer::Easing_Function A88DC91F8D63D860)
		{
			return ((::Animancer::Easing_RangedDelegate*(*)(::Animancer::Easing_Function))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_GETRANGEDDERIVATIVEDELEGATE_OFFSET))(A88DC91F8D63D860);
		}

		static ::System::Func_2<::System::Single, ::System::Single>* GetDerivativeDelegate(::Animancer::Easing_Function A88DC91F8D63D860)
		{
			return ((::System::Func_2<::System::Single, ::System::Single>*(*)(::Animancer::Easing_Function))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_GETDERIVATIVEDELEGATE_OFFSET))(A88DC91F8D63D860);
		}

		static ::System::Single UnLerp(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_UNLERP_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single Lerp(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_LERP_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single LinearDerivative(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_LINEARDERIVATIVE_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single Linear(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_LINEAR_OFFSET))(E195662459BB85EA);
		}

		static ::System::Func_2<::System::Single, ::System::Single>* GetDelegate(::Animancer::Easing_Function A88DC91F8D63D860)
		{
			return ((::System::Func_2<::System::Single, ::System::Single>*(*)(::Animancer::Easing_Function))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_GETDELEGATE_OFFSET))(A88DC91F8D63D860);
		}

		static ::System::Single LinearDerivative_1(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_LINEARDERIVATIVE_1_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single Linear_1(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_LINEAR_1_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA);
		}

		static ::System::Single ReScale(::System::Single BE821AEA28752116, ::System::Single E45CE7A56D9DD493, ::System::Single E195662459BB85EA, ::System::Func_2<::System::Single, ::System::Single>* A88DC91F8D63D860)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single, ::System::Func_2<::System::Single, ::System::Single>*))((::PBYTE)hIl2Cpp + ANIMANCER_EASING_RESCALE_OFFSET))(BE821AEA28752116, E45CE7A56D9DD493, E195662459BB85EA, A88DC91F8D63D860);
		}
	};
}
