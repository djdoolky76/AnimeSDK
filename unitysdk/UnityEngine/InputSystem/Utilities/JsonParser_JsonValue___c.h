#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/JsonParser_JsonValue.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x14BD1970)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x14BD19B0)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE___C__TOSTRING_B__11_0_OFFSET UNITYSDK_OFFSET(0x14BD19C0)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE___C__TOSTRING_B__11_1_OFFSET UNITYSDK_OFFSET(0x14BD19D0)

namespace UnityEngine::InputSystem::Utilities
{
	inline static constexpr unsigned int JsonParser_JsonValue___c_TypeDefinitionIndex = 51514;

	class JsonParser_JsonValue___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*>, ::System::String*>** StaticGet___9__11_1()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*>, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JsonParser_JsonValue___c_TypeDefinitionIndex)->GetStaticField(0x28000, 2);
		}
		static ::System::Func_2<::System::Object*, ::System::String*>** StaticGet___9__11_0()
		{
			return (::System::Func_2<::System::Object*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(JsonParser_JsonValue___c_TypeDefinitionIndex)->GetStaticField(0x28008, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JsonParser_JsonValue___c_TypeDefinitionIndex)->GetStaticField(0x28010, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE___C__CTOR_OFFSET))(this);
		}

		::System::String* _ToString_b__11_0(::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue EFF1A49B2A0B062F)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE___C__TOSTRING_B__11_0_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::String* _ToString_b__11_1(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*> B5F796F7A9D66D82)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*>))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE___C__TOSTRING_B__11_1_OFFSET))(this, B5F796F7A9D66D82);
		}
	};
}
