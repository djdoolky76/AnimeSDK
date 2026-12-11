#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class ExpressionEvaluator_Expression; }

#define UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTODOUBLE_1_OFFSET UNITYSDK_OFFSET(0x150804F0)
#define UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTODOUBLE_OFFSET UNITYSDK_OFFSET(0x15080360)
#define UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTOFLOAT_OFFSET UNITYSDK_OFFSET(0x15080270)
#define UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTOINT_OFFSET UNITYSDK_OFFSET(0x15080B10)
#define UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTOLONG_1_OFFSET UNITYSDK_OFFSET(0x15080BB0)
#define UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTOLONG_OFFSET UNITYSDK_OFFSET(0x150800A0)
#define UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTOUINT_OFFSET UNITYSDK_OFFSET(0x15080010)
#define UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTOULONG_1_OFFSET UNITYSDK_OFFSET(0x15080940)
#define UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTOULONG_OFFSET UNITYSDK_OFFSET(0x150808D0)
#define UNITYENGINE_UINUMERICFIELDSUTILS__CCTOR_OFFSET UNITYSDK_OFFSET(0x15080490)

namespace UnityEngine
{
	inline static constexpr unsigned int UINumericFieldsUtils_TypeDefinitionIndex = 52598;

	class UINumericFieldsUtils : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_k_AllowedCharactersForInt()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UINumericFieldsUtils_TypeDefinitionIndex)->GetStaticField(0x2A530, 2);
		}
		static ::System::String** StaticGet_k_FloatFieldFormatString()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UINumericFieldsUtils_TypeDefinitionIndex)->GetStaticField(0x2A538, 2);
		}
		static ::System::String** StaticGet_k_DoubleFieldFormatString()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UINumericFieldsUtils_TypeDefinitionIndex)->GetStaticField(0x2A540, 2);
		}
		static ::System::String** StaticGet_k_AllowedCharactersForFloat()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UINumericFieldsUtils_TypeDefinitionIndex)->GetStaticField(0x2A548, 2);
		}
		static ::System::String** StaticGet_k_IntFieldFormatString()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(UINumericFieldsUtils_TypeDefinitionIndex)->GetStaticField(0x2A550, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UINUMERICFIELDSUTILS__CCTOR_OFFSET))();
		}

		static ::System::Boolean TryConvertStringToUInt(::System::String* B672955B96487E21, ::System::String* FA82E3EA99BB22FE, ::System::UInt32& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::UInt32&))((::PBYTE)hIl2Cpp + UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTOUINT_OFFSET))(B672955B96487E21, FA82E3EA99BB22FE, E195662459BB85EA);
		}

		static ::System::Boolean TryConvertStringToFloat(::System::String* B672955B96487E21, ::System::String* FA82E3EA99BB22FE, ::System::Single& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTOFLOAT_OFFSET))(B672955B96487E21, FA82E3EA99BB22FE, E195662459BB85EA);
		}

		static ::System::Boolean TryConvertStringToDouble(::System::String* B672955B96487E21, ::System::String* FA82E3EA99BB22FE, ::System::Double& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::Double&))((::PBYTE)hIl2Cpp + UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTODOUBLE_OFFSET))(B672955B96487E21, FA82E3EA99BB22FE, E195662459BB85EA);
		}

		static ::System::Boolean TryConvertStringToULong(::System::String* B672955B96487E21, ::System::UInt64& E195662459BB85EA, ::UnityEngine::ExpressionEvaluator_Expression*& FCC90DA54CC7EB28)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::UInt64&, ::UnityEngine::ExpressionEvaluator_Expression*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTOULONG_OFFSET))(B672955B96487E21, E195662459BB85EA, FCC90DA54CC7EB28);
		}

		static ::System::Boolean TryConvertStringToDouble_1(::System::String* B672955B96487E21, ::System::Double& E195662459BB85EA, ::UnityEngine::ExpressionEvaluator_Expression*& FCC90DA54CC7EB28)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Double&, ::UnityEngine::ExpressionEvaluator_Expression*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTODOUBLE_1_OFFSET))(B672955B96487E21, E195662459BB85EA, FCC90DA54CC7EB28);
		}

		static ::System::Boolean TryConvertStringToULong_1(::System::String* B672955B96487E21, ::System::String* FA82E3EA99BB22FE, ::System::UInt64& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::UInt64&))((::PBYTE)hIl2Cpp + UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTOULONG_1_OFFSET))(B672955B96487E21, FA82E3EA99BB22FE, E195662459BB85EA);
		}

		static ::System::Boolean TryConvertStringToInt(::System::String* B672955B96487E21, ::System::String* FA82E3EA99BB22FE, ::System::Int32& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTOINT_OFFSET))(B672955B96487E21, FA82E3EA99BB22FE, E195662459BB85EA);
		}

		static ::System::Boolean TryConvertStringToLong(::System::String* B672955B96487E21, ::System::String* FA82E3EA99BB22FE, ::System::Int64& E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::System::Int64&))((::PBYTE)hIl2Cpp + UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTOLONG_OFFSET))(B672955B96487E21, FA82E3EA99BB22FE, E195662459BB85EA);
		}

		static ::System::Boolean TryConvertStringToLong_1(::System::String* B672955B96487E21, ::System::Int64& E195662459BB85EA, ::UnityEngine::ExpressionEvaluator_Expression*& FCC90DA54CC7EB28)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Int64&, ::UnityEngine::ExpressionEvaluator_Expression*&))((::PBYTE)hIl2Cpp + UNITYENGINE_UINUMERICFIELDSUTILS_TRYCONVERTSTRINGTOLONG_1_OFFSET))(B672955B96487E21, E195662459BB85EA, FCC90DA54CC7EB28);
		}
	};
}
