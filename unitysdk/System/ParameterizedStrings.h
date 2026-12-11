#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class ParameterizedStrings_LowLevelStack; }
namespace System { class String; }

#define SYSTEM_PARAMETERIZEDSTRINGS_ASBOOL_OFFSET UNITYSDK_OFFSET(0x141B19B0)
#define SYSTEM_PARAMETERIZEDSTRINGS_ASINT_OFFSET UNITYSDK_OFFSET(0x141B22D0)
#define SYSTEM_PARAMETERIZEDSTRINGS_EVALUATEINTERNAL_OFFSET UNITYSDK_OFFSET(0x141B0F10)
#define SYSTEM_PARAMETERIZEDSTRINGS_EVALUATE_OFFSET UNITYSDK_OFFSET(0x141B0C90)
#define SYSTEM_PARAMETERIZEDSTRINGS_FORMATPRINTF_OFFSET UNITYSDK_OFFSET(0x141B1A70)
#define SYSTEM_PARAMETERIZEDSTRINGS_GETDYNAMICORSTATICVARIABLES_OFFSET UNITYSDK_OFFSET(0x141B2210)
#define SYSTEM_PARAMETERIZEDSTRINGS_SNPRINTF_1_OFFSET UNITYSDK_OFFSET(0x141B1F50)
#define SYSTEM_PARAMETERIZEDSTRINGS_SNPRINTF_OFFSET UNITYSDK_OFFSET(0x141B19C0)
#define SYSTEM_PARAMETERIZEDSTRINGS_STRINGFROMASCIIBYTES_OFFSET UNITYSDK_OFFSET(0x141B0B90)

namespace System
{
	inline static constexpr unsigned int ParameterizedStrings_TypeDefinitionIndex = 41997;

	class ParameterizedStrings : public ::System::Object
	{
	public:
		static ::System::ParameterizedStrings_LowLevelStack** StaticGet__cachedStack()
		{
			return (::System::ParameterizedStrings_LowLevelStack**)Il2CppClass::FromTypeDefinitionIndex(ParameterizedStrings_TypeDefinitionIndex)->GetStaticField(0x0);
		}

		static ::System::String* StringFromAsciiBytes(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A766843D968F3F74)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_PARAMETERIZEDSTRINGS_STRINGFROMASCIIBYTES_OFFSET))(BB05D173188559F3, A9B543FB0CE9D405, A766843D968F3F74);
		}

		static ::System::String* Evaluate(::System::String* FE25F91B8C8E97FF, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7)
		{
			return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_PARAMETERIZEDSTRINGS_EVALUATE_OFFSET))(FE25F91B8C8E97FF, B16B01AD73B7A9C7);
		}

		static ::System::Boolean AsBool(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_PARAMETERIZEDSTRINGS_ASBOOL_OFFSET))(A9C7618D29BF4DC0);
		}

		static ::System::Int32 snprintf(::PVOID B672955B96487E21, ::System::IntPtr F0C4195D45FF4AC5, ::System::String* FE25F91B8C8E97FF, ::System::Int32 FB604118208BF797)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_PARAMETERIZEDSTRINGS_SNPRINTF_OFFSET))(B672955B96487E21, F0C4195D45FF4AC5, FE25F91B8C8E97FF, FB604118208BF797);
		}

		static ::System::String* FormatPrintF(::System::String* FE25F91B8C8E97FF, ::System::Object* EE977A3E50412A09)
		{
			return ((::System::String*(*)(::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_PARAMETERIZEDSTRINGS_FORMATPRINTF_OFFSET))(FE25F91B8C8E97FF, EE977A3E50412A09);
		}

		static ::System::Int32 snprintf_1(::PVOID B672955B96487E21, ::System::IntPtr F0C4195D45FF4AC5, ::System::String* FE25F91B8C8E97FF, ::System::String* FB604118208BF797)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IntPtr, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_PARAMETERIZEDSTRINGS_SNPRINTF_1_OFFSET))(B672955B96487E21, F0C4195D45FF4AC5, FE25F91B8C8E97FF, FB604118208BF797);
		}

		static ::System::String* EvaluateInternal(::System::String* FE25F91B8C8E97FF, ::System::Int32& AF78CCBDE604A425, ::Il2CppArray<::System::Object*>* B16B01AD73B7A9C7, ::System::ParameterizedStrings_LowLevelStack* B8940521042FFDE7, ::Il2CppArray<::System::Object*>*& FB2D44CE6F324C97, ::Il2CppArray<::System::Object*>*& EEAA7EC9C6F5331F)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32&, ::Il2CppArray<::System::Object*>*, ::System::ParameterizedStrings_LowLevelStack*, ::Il2CppArray<::System::Object*>*&, ::Il2CppArray<::System::Object*>*&))((::PBYTE)hIl2Cpp + SYSTEM_PARAMETERIZEDSTRINGS_EVALUATEINTERNAL_OFFSET))(FE25F91B8C8E97FF, AF78CCBDE604A425, B16B01AD73B7A9C7, B8940521042FFDE7, FB2D44CE6F324C97, EEAA7EC9C6F5331F);
		}

		static ::Il2CppArray<::System::Object*>* GetDynamicOrStaticVariables(::System::Char A9CF98C4ADA39894, ::Il2CppArray<::System::Object*>*& FB2D44CE6F324C97, ::Il2CppArray<::System::Object*>*& EEAA7EC9C6F5331F, ::System::Int32& A49D34EC4D431153)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::System::Char, ::Il2CppArray<::System::Object*>*&, ::Il2CppArray<::System::Object*>*&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_PARAMETERIZEDSTRINGS_GETDYNAMICORSTATICVARIABLES_OFFSET))(A9CF98C4ADA39894, FB2D44CE6F324C97, EEAA7EC9C6F5331F, A49D34EC4D431153);
		}

		static ::System::Int32 AsInt(::System::Boolean E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_PARAMETERIZEDSTRINGS_ASINT_OFFSET))(E127E220E7FA5ED0);
		}
	};
}
