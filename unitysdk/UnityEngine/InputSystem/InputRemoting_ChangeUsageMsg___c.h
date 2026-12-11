#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/InternedString.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_CHANGEUSAGEMSG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14BE64C0)
#define UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_CHANGEUSAGEMSG___C__CREATE_B__1_0_OFFSET UNITYSDK_OFFSET(0x14BE6510)
#define UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_CHANGEUSAGEMSG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14BE6500)

namespace UnityEngine::InputSystem
{
	inline static constexpr unsigned int InputRemoting_ChangeUsageMsg___c_TypeDefinitionIndex = 51570;

	class InputRemoting_ChangeUsageMsg___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::UnityEngine::InputSystem::Utilities::InternedString, ::System::String*>** StaticGet___9__1_0()
		{
			return (::System::Func_2<::UnityEngine::InputSystem::Utilities::InternedString, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(InputRemoting_ChangeUsageMsg___c_TypeDefinitionIndex)->GetStaticField(0x27FC0, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(InputRemoting_ChangeUsageMsg___c_TypeDefinitionIndex)->GetStaticField(0x27FC8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_CHANGEUSAGEMSG___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_CHANGEUSAGEMSG___C__CTOR_OFFSET))(this);
		}

		::System::String* _Create_b__1_0(::UnityEngine::InputSystem::Utilities::InternedString EFF1A49B2A0B062F)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::InternedString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_INPUTREMOTING_CHANGEUSAGEMSG___C__CREATE_B__1_0_OFFSET))(this, EFF1A49B2A0B062F);
		}
	};
}
