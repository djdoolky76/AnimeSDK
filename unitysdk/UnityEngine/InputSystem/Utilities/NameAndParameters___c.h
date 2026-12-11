#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/NamedValue.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define UNITYENGINE_INPUTSYSTEM_UTILITIES_NAMEANDPARAMETERS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B6C1E0)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_NAMEANDPARAMETERS___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14B6C220)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_NAMEANDPARAMETERS___C__TOSTRING_B__8_0_OFFSET UNITYSDK_OFFSET(0x14B6C230)

namespace UnityEngine::InputSystem::Utilities
{
	inline static constexpr unsigned int NameAndParameters___c_TypeDefinitionIndex = 51438;

	class NameAndParameters___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NameAndParameters___c_TypeDefinitionIndex)->GetStaticField(0x27C80, 2);
		}
		static ::System::Func_2<::UnityEngine::InputSystem::Utilities::NamedValue, ::System::String*>** StaticGet___9__8_0()
		{
			return (::System::Func_2<::UnityEngine::InputSystem::Utilities::NamedValue, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NameAndParameters___c_TypeDefinitionIndex)->GetStaticField(0x27C88, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_NAMEANDPARAMETERS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_NAMEANDPARAMETERS___C__CTOR_OFFSET))(this);
		}

		::System::String* _ToString_b__8_0(::UnityEngine::InputSystem::Utilities::NamedValue EFF1A49B2A0B062F)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::NamedValue))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_NAMEANDPARAMETERS___C__TOSTRING_B__8_0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
