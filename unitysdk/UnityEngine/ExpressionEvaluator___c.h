#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define UNITYENGINE_EXPRESSIONEVALUATOR___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1503D5F0)
#define UNITYENGINE_EXPRESSIONEVALUATOR___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1503D630)
#define UNITYENGINE_EXPRESSIONEVALUATOR___C__EXPRESSIONTOTOKENS_B__14_0_OFFSET UNITYSDK_OFFSET(0x1503D640)

namespace UnityEngine
{
	inline static constexpr unsigned int ExpressionEvaluator___c_TypeDefinitionIndex = 52084;

	class ExpressionEvaluator___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ExpressionEvaluator___c_TypeDefinitionIndex)->GetStaticField(0x2A3B0, 2);
		}
		static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet___9__14_0()
		{
			return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ExpressionEvaluator___c_TypeDefinitionIndex)->GetStaticField(0x2A3B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _ExpressionToTokens_b__14_0(::System::String* F90DB48AA708249E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPRESSIONEVALUATOR___C__EXPRESSIONTOTOKENS_B__14_0_OFFSET))(this, F90DB48AA708249E);
		}
	};
}
