#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ExpressionEvaluator_Op.h"
#include "unitysdk/UnityEngine/ExpressionEvaluator_PcgRandom.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace UnityEngine { class ExpressionEvaluator_Operator; }

#define UNITYENGINE_EXPRESSIONEVALUATOR_EVALUATEDOUBLE_OFFSET UNITYSDK_OFFSET(0x1503AE80)
#define UNITYENGINE_EXPRESSIONEVALUATOR_EVALUATEOP_OFFSET UNITYSDK_OFFSET(0x1503B8E0)
#define UNITYENGINE_EXPRESSIONEVALUATOR_EXPRESSIONTOTOKENS_OFFSET UNITYSDK_OFFSET(0x1503CE40)
#define UNITYENGINE_EXPRESSIONEVALUATOR_FIXUNARYOPERATORS_OFFSET UNITYSDK_OFFSET(0x1503D250)
#define UNITYENGINE_EXPRESSIONEVALUATOR_INFIXTORPN_OFFSET UNITYSDK_OFFSET(0x1503BE00)
#define UNITYENGINE_EXPRESSIONEVALUATOR_ISCOMMAND_OFFSET UNITYSDK_OFFSET(0x1503B800)
#define UNITYENGINE_EXPRESSIONEVALUATOR_ISDELAYEDFUNCTION_OFFSET UNITYSDK_OFFSET(0x1503C520)
#define UNITYENGINE_EXPRESSIONEVALUATOR_ISOPERATOR_OFFSET UNITYSDK_OFFSET(0x1503B710)
#define UNITYENGINE_EXPRESSIONEVALUATOR_ISVARIABLE_OFFSET UNITYSDK_OFFSET(0x1503BDC0)
#define UNITYENGINE_EXPRESSIONEVALUATOR_NEEDTOPOP_OFFSET UNITYSDK_OFFSET(0x1503C600)
#define UNITYENGINE_EXPRESSIONEVALUATOR_PREFORMATEXPRESSION_OFFSET UNITYSDK_OFFSET(0x1503C740)
#define UNITYENGINE_EXPRESSIONEVALUATOR_TOKENTOOPERATOR_OFFSET UNITYSDK_OFFSET(0x1503B780)
#define UNITYENGINE_EXPRESSIONEVALUATOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x1503C900)

namespace UnityEngine
{
	inline static constexpr unsigned int ExpressionEvaluator_TypeDefinitionIndex = 52085;

	class ExpressionEvaluator : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>** StaticGet_s_Operators()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(ExpressionEvaluator_TypeDefinitionIndex)->GetStaticField(0x2A3A8, 2);
		}
		static ::UnityEngine::ExpressionEvaluator_PcgRandom* StaticGet_s_Random()
		{
			return (::UnityEngine::ExpressionEvaluator_PcgRandom*)Il2CppClass::FromTypeDefinitionIndex(ExpressionEvaluator_TypeDefinitionIndex)->GetStaticField(0xC6B8, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR__CCTOR_OFFSET))();
		}

		static ::System::Boolean EvaluateDouble(::Il2CppArray<::System::String*>* B95B2C4691217AF0, ::System::Double& E195662459BB85EA, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::String*>*, ::System::Double&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR_EVALUATEDOUBLE_OFFSET))(B95B2C4691217AF0, E195662459BB85EA, A49D34EC4D431153, A8641AFB2F850245);
		}

		static ::UnityEngine::ExpressionEvaluator_Operator* TokenToOperator(::System::String* A4C19CAA06F8B520)
		{
			return ((::UnityEngine::ExpressionEvaluator_Operator*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR_TOKENTOOPERATOR_OFFSET))(A4C19CAA06F8B520);
		}

		static ::Il2CppArray<::System::String*>* InfixToRPN(::Il2CppArray<::System::String*>* B95B2C4691217AF0)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR_INFIXTORPN_OFFSET))(B95B2C4691217AF0);
		}

		static ::System::String* PreFormatExpression(::System::String* ACC30D01C2E65AB4)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR_PREFORMATEXPRESSION_OFFSET))(ACC30D01C2E65AB4);
		}

		static ::System::Boolean IsOperator(::System::String* A4C19CAA06F8B520)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR_ISOPERATOR_OFFSET))(A4C19CAA06F8B520);
		}

		static ::System::Boolean IsDelayedFunction(::System::String* A4C19CAA06F8B520)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR_ISDELAYEDFUNCTION_OFFSET))(A4C19CAA06F8B520);
		}

		static ::Il2CppArray<::System::String*>* ExpressionToTokens(::System::String* ACC30D01C2E65AB4, ::System::Boolean& FC4BBDC9EDEE30D1)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::String*, ::System::Boolean&))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR_EXPRESSIONTOTOKENS_OFFSET))(ACC30D01C2E65AB4, FC4BBDC9EDEE30D1);
		}

		static ::System::Boolean IsCommand(::System::String* A4C19CAA06F8B520)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR_ISCOMMAND_OFFSET))(A4C19CAA06F8B520);
		}

		static ::Il2CppArray<::System::String*>* FixUnaryOperators(::Il2CppArray<::System::String*>* B95B2C4691217AF0)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR_FIXUNARYOPERATORS_OFFSET))(B95B2C4691217AF0);
		}

		static ::System::Boolean IsVariable(::System::String* A4C19CAA06F8B520)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR_ISVARIABLE_OFFSET))(A4C19CAA06F8B520);
		}

		static ::System::Double EvaluateOp(::Il2CppArray<::System::Double>* A9379432D16BBB8D, ::UnityEngine::ExpressionEvaluator_Op E6B49DF44A8CE329, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Double(*)(::Il2CppArray<::System::Double>*, ::UnityEngine::ExpressionEvaluator_Op, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR_EVALUATEOP_OFFSET))(A9379432D16BBB8D, E6B49DF44A8CE329, A49D34EC4D431153, A8641AFB2F850245);
		}

		static ::System::Boolean NeedToPop(::System::Collections::Generic::Stack_1<::System::String*>* E53306DD9DB00D9A, ::UnityEngine::ExpressionEvaluator_Operator* AD0BFA5297158795)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::Stack_1<::System::String*>*, ::UnityEngine::ExpressionEvaluator_Operator*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR_NEEDTOPOP_OFFSET))(E53306DD9DB00D9A, AD0BFA5297158795);
		}
	};
}
