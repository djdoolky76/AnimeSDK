#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/JsonParser_JsonString.h"
#include "unitysdk/UnityEngine/InputSystem/Utilities/JsonParser_JsonValueType.h"

namespace System { class Enum; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14BD0BB0)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_EQUALS_2_OFFSET UNITYSDK_OFFSET(0x14BD1760)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14BD09D0)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14BD17D0)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14BCFA10)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x14BCF850)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x14BCF880)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_IMPLICIT_3_OFFSET UNITYSDK_OFFSET(0x14BD0930)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_IMPLICIT_4_OFFSET UNITYSDK_OFFSET(0x14BCF3A0)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_IMPLICIT_5_OFFSET UNITYSDK_OFFSET(0x14BCEAE0)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_IMPLICIT_6_OFFSET UNITYSDK_OFFSET(0x14BD0970)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_IMPLICIT_7_OFFSET UNITYSDK_OFFSET(0x14BD09A0)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x14BCFD50)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x14BD1940)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x14BD03A0)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x14BD0890)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_TOINTEGER_OFFSET UNITYSDK_OFFSET(0x14BD0800)
#define UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14BD0450)

namespace UnityEngine::InputSystem::Utilities
{
	inline static constexpr unsigned int JsonParser_JsonValue_TypeDefinitionIndex = 51515;

	struct alignas(8) JsonParser_JsonValue
	{
		::UnityEngine::InputSystem::Utilities::JsonParser_JsonValueType type; // 0x10
		::System::Boolean boolValue; // 0x14
		::System::Byte _padding0[0x3];
		::System::Double realValue; // 0x18
		::System::Int64 integerValue; // 0x20
		::UnityEngine::InputSystem::Utilities::JsonParser_JsonString stringValue; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* arrayValue; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* objectValue; // 0x48
		::System::Object* anyValue; // 0x50

		::System::Boolean ToBoolean()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_TOBOOLEAN_OFFSET))(this);
		}

		::System::Int64 ToInteger()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_TOINTEGER_OFFSET))(this);
		}

		::System::Double ToDouble()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_TODOUBLE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_TOSTRING_OFFSET))(this);
		}

		/*
		static ::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue op_Implicit(::System::Boolean B46EDD121193FFAE)
		{
			return ((::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_IMPLICIT_OFFSET))(B46EDD121193FFAE);
		}
		*/

		/*
		static ::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue op_Implicit_1(::System::Int64 B46EDD121193FFAE)
		{
			return ((::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue(*)(::System::Int64))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_IMPLICIT_1_OFFSET))(B46EDD121193FFAE);
		}
		*/

		/*
		static ::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue op_Implicit_2(::System::Double B46EDD121193FFAE)
		{
			return ((::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue(*)(::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_IMPLICIT_2_OFFSET))(B46EDD121193FFAE);
		}
		*/

		/*
		static ::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue op_Implicit_3(::System::String* B672955B96487E21)
		{
			return ((::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue(*)(::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_IMPLICIT_3_OFFSET))(B672955B96487E21);
		}
		*/

		/*
		static ::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue op_Implicit_4(::UnityEngine::InputSystem::Utilities::JsonParser_JsonString B672955B96487E21)
		{
			return ((::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue(*)(::UnityEngine::InputSystem::Utilities::JsonParser_JsonString))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_IMPLICIT_4_OFFSET))(B672955B96487E21);
		}
		*/

		/*
		static ::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue op_Implicit_5(::System::Collections::Generic::List_1<::System::Object*>* E59ACB20668AB767)
		{
			return ((::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue(*)(::System::Collections::Generic::List_1<::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_IMPLICIT_5_OFFSET))(E59ACB20668AB767);
		}
		*/

		/*
		static ::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue op_Implicit_6(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* E6305A864FEE47A4)
		{
			return ((::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue(*)(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_IMPLICIT_6_OFFSET))(E6305A864FEE47A4);
		}
		*/

		/*
		static ::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue op_Implicit_7(::System::Enum* B46EDD121193FFAE)
		{
			return ((::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue(*)(::System::Enum*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_IMPLICIT_7_OFFSET))(B46EDD121193FFAE);
		}
		*/

		/*
		::System::Boolean Equals(::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4, ::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Object*, ::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_EQUALS_1_OFFSET))(E6305A864FEE47A4, E195662459BB85EA);
		}
		*/

		::System::Boolean Equals_2(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_EQUALS_2_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue FCE701EDA934F910, ::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue, ::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue FCE701EDA934F910, ::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue, ::UnityEngine::InputSystem::Utilities::JsonParser_JsonValue))((::PBYTE)hIl2Cpp + UNITYENGINE_INPUTSYSTEM_UTILITIES_JSONPARSER_JSONVALUE_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/
	};
}
