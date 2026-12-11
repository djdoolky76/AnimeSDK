#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/ExpressionEvaluator_Associativity.h"
#include "unitysdk/UnityEngine/ExpressionEvaluator_Op.h"

#define UNITYENGINE_EXPRESSIONEVALUATOR_OPERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1503CE20)

namespace UnityEngine
{
	inline static constexpr unsigned int ExpressionEvaluator_Operator_TypeDefinitionIndex = 52083;

	class ExpressionEvaluator_Operator : public ::System::Object
	{
	public:
		::UnityEngine::ExpressionEvaluator_Op op; // 0x10
		::System::Int32 precedence; // 0x14
		::UnityEngine::ExpressionEvaluator_Associativity associativity; // 0x18
		::System::Int32 inputs; // 0x1C

		::System::Void _ctor(::UnityEngine::ExpressionEvaluator_Op E6B49DF44A8CE329, ::System::Int32 AA45327B8AA0D3D3, ::System::Int32 EF980E50F8CC0871, ::UnityEngine::ExpressionEvaluator_Associativity B64332D6B71E2D63)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ExpressionEvaluator_Op, ::System::Int32, ::System::Int32, ::UnityEngine::ExpressionEvaluator_Associativity))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR_OPERATOR__CTOR_OFFSET))(this, E6B49DF44A8CE329, AA45327B8AA0D3D3, EF980E50F8CC0871, B64332D6B71E2D63);
		}
	};
}
