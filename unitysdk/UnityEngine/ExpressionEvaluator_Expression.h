#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define UNITYENGINE_EXPRESSIONEVALUATOR_EXPRESSION__CTOR_OFFSET UNITYSDK_OFFSET(0x1503D530)

namespace UnityEngine
{
	inline static constexpr unsigned int ExpressionEvaluator_Expression_TypeDefinitionIndex = 52079;

	class ExpressionEvaluator_Expression : public ::System::Object
	{
	public:
		::Il2CppArray<::System::String*>* rpnTokens; // 0x10
		::System::Boolean hasVariables; // 0x18

		::System::Void _ctor(::System::String* ACC30D01C2E65AB4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR_EXPRESSION__CTOR_OFFSET))(this, ACC30D01C2E65AB4);
		}
	};
}
