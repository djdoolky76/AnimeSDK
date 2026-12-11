#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

#define UNITYENGINE_INPUTSYSTEM_UTILITIES_PREDICTIVEPARSER_ACCEPTINT_OFFSET UNITYSDK_OFFSET(0x14C029C0)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_PREDICTIVEPARSER_ACCEPTSINGLECHAR_OFFSET UNITYSDK_OFFSET(0x14C02A30)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_PREDICTIVEPARSER_ACCEPTSTRING_OFFSET UNITYSDK_OFFSET(0x14C02A70)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_PREDICTIVEPARSER_EXPECTINT_OFFSET UNITYSDK_OFFSET(0x14C02B30)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_PREDICTIVEPARSER_EXPECTSINGLECHAR_OFFSET UNITYSDK_OFFSET(0x14C028F0)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_PREDICTIVEPARSER_EXPECTSTRING_OFFSET UNITYSDK_OFFSET(0x14C02710)

namespace UnityEngine::InputSystem::Utilities
{
	inline static constexpr unsigned int PredictiveParser_TypeDefinitionIndex = 51666;

	struct alignas(4) PredictiveParser
	{
		::System::Int32 m_Position; // 0x10

		::System::ReadOnlySpan_1<::System::Char> ExpectString(::System::ReadOnlySpan_1<::System::Char> B672955B96487E21)
		{
			return ((::System::ReadOnlySpan_1<::System::Char>(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_PREDICTIVEPARSER_EXPECTSTRING_OFFSET))(this, B672955B96487E21);
		}

		::System::Void ExpectSingleChar(::System::ReadOnlySpan_1<::System::Char> B672955B96487E21, ::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>, ::System::Char))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_PREDICTIVEPARSER_EXPECTSINGLECHAR_OFFSET))(this, B672955B96487E21, A9CF98C4ADA39894);
		}

		::System::Void AcceptInt(::System::ReadOnlySpan_1<::System::Char> B672955B96487E21)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_PREDICTIVEPARSER_ACCEPTINT_OFFSET))(this, B672955B96487E21);
		}

		::System::Boolean AcceptSingleChar(::System::ReadOnlySpan_1<::System::Char> B672955B96487E21, ::System::Char A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>, ::System::Char))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_PREDICTIVEPARSER_ACCEPTSINGLECHAR_OFFSET))(this, B672955B96487E21, A9CF98C4ADA39894);
		}

		::System::Boolean AcceptString(::System::ReadOnlySpan_1<::System::Char> ED98CF975E7FF3B0, ::System::ReadOnlySpan_1<::System::Char>& F846B53F2831829D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>&))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_PREDICTIVEPARSER_ACCEPTSTRING_OFFSET))(this, ED98CF975E7FF3B0, F846B53F2831829D);
		}

		::System::Int32 ExpectInt(::System::ReadOnlySpan_1<::System::Char> B672955B96487E21)
		{
			return ((::System::Int32(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_PREDICTIVEPARSER_EXPECTINT_OFFSET))(this, B672955B96487E21);
		}
	};
}
