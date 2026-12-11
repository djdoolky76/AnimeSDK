#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/CallingConventions.h"
#include "unitysdk/System/Reflection/ParameterInfo.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Reflection { class CustomAttributeData; }
namespace System::Reflection { class MemberInfo; }
namespace System::Runtime::InteropServices { class MarshalAsAttribute; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_FORMATPARAMETERS_OFFSET UNITYSDK_OFFSET(0x143121F0)
#define SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_GETCUSTOMATTRIBUTES_1_OFFSET UNITYSDK_OFFSET(0x14311BC0)
#define SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14311720)
#define SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_GETDEFAULTVALUEIMPL_OFFSET UNITYSDK_OFFSET(0x14311BD0)
#define SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_GETPSEUDOCUSTOMATTRIBUTESDATA_OFFSET UNITYSDK_OFFSET(0x14311C40)
#define SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_GETPSEUDOCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x143117E0)
#define SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_GET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x14312660)
#define SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x14312650)
#define SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_NEW_1_OFFSET UNITYSDK_OFFSET(0x14311A90)
#define SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_NEW_OFFSET UNITYSDK_OFFSET(0x14311760)
#define SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x143117B0)
#define SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14311AD0)
#define SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14311730)

namespace System::Reflection
{
	inline static constexpr unsigned int RuntimeParameterInfo_TypeDefinitionIndex = 42899;

	class RuntimeParameterInfo : public ::System::Reflection::ParameterInfo
	{
	public:
		::System::Runtime::InteropServices::MarshalAsAttribute* marshalAs; // 0x40

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Type* F001312809ED3B48, ::System::Int32 E9B0D312D0999C8E, ::System::Int32 F7457C9D34C65954, ::System::Object* B4A7C8BA7EECA1DB, ::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::System::Runtime::InteropServices::MarshalAsAttribute* F38423308A9882F9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Type*, ::System::Int32, ::System::Int32, ::System::Object*, ::System::Reflection::MemberInfo*, ::System::Runtime::InteropServices::MarshalAsAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, F001312809ED3B48, E9B0D312D0999C8E, F7457C9D34C65954, B4A7C8BA7EECA1DB, E5FB7B2459A7C620, F38423308A9882F9);
		}

		::System::Void _ctor_1(::System::Type* F001312809ED3B48, ::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::System::Runtime::InteropServices::MarshalAsAttribute* F38423308A9882F9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Reflection::MemberInfo*, ::System::Runtime::InteropServices::MarshalAsAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO__CTOR_1_OFFSET))(this, F001312809ED3B48, E5FB7B2459A7C620, F38423308A9882F9);
		}

		::System::Void _ctor_2(::System::Reflection::ParameterInfo* F0FF8233043AC275, ::System::Reflection::MemberInfo* E5FB7B2459A7C620)
		{
			return ((::System::Void(*)(::PVOID, ::System::Reflection::ParameterInfo*, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO__CTOR_2_OFFSET))(this, F0FF8233043AC275, E5FB7B2459A7C620);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes(::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_GETCUSTOMATTRIBUTES_OFFSET))(this, ABF826729B414C42);
		}

		static ::System::Reflection::ParameterInfo* New(::System::Type* F001312809ED3B48, ::System::Reflection::MemberInfo* E5FB7B2459A7C620, ::System::Runtime::InteropServices::MarshalAsAttribute* F38423308A9882F9)
		{
			return ((::System::Reflection::ParameterInfo*(*)(::System::Type*, ::System::Reflection::MemberInfo*, ::System::Runtime::InteropServices::MarshalAsAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_NEW_OFFSET))(F001312809ED3B48, E5FB7B2459A7C620, F38423308A9882F9);
		}

		::Il2CppArray<::System::Object*>* GetPseudoCustomAttributes()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_GETPSEUDOCUSTOMATTRIBUTES_OFFSET))(this);
		}

		static ::System::Reflection::ParameterInfo* New_1(::System::Reflection::ParameterInfo* F0FF8233043AC275, ::System::Reflection::MemberInfo* E5FB7B2459A7C620)
		{
			return ((::System::Reflection::ParameterInfo*(*)(::System::Reflection::ParameterInfo*, ::System::Reflection::MemberInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_NEW_1_OFFSET))(F0FF8233043AC275, E5FB7B2459A7C620);
		}

		::Il2CppArray<::System::Object*>* GetCustomAttributes_1(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_GETCUSTOMATTRIBUTES_1_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		::Il2CppArray<::System::Reflection::CustomAttributeData*>* GetPseudoCustomAttributesData()
		{
			return ((::Il2CppArray<::System::Reflection::CustomAttributeData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_GETPSEUDOCUSTOMATTRIBUTESDATA_OFFSET))(this);
		}

		static ::System::Void FormatParameters(::System::Text::StringBuilder* F6B9AE4BB8478CD7, ::Il2CppArray<::System::Reflection::ParameterInfo*>* A1602CC9D020D358, ::System::Reflection::CallingConventions B2CA24144F69DF3C, ::System::Boolean EE997DE247AA6486)
		{
			return ((::System::Void(*)(::System::Text::StringBuilder*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::System::Reflection::CallingConventions, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_FORMATPARAMETERS_OFFSET))(F6B9AE4BB8478CD7, A1602CC9D020D358, B2CA24144F69DF3C, EE997DE247AA6486);
		}

		::System::Boolean IsDefined(::System::Type* ED5F29B69B31EE9A, ::System::Boolean ABF826729B414C42)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_ISDEFINED_OFFSET))(this, ED5F29B69B31EE9A, ABF826729B414C42);
		}

		::System::Object* get_DefaultValue()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_GET_DEFAULTVALUE_OFFSET))(this);
		}

		::System::Object* GetDefaultValueImpl(::System::Reflection::ParameterInfo* F0FF8233043AC275)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Reflection::ParameterInfo*))((::PBYTE)hIl2Cpp + SYSTEM_REFLECTION_RUNTIMEPARAMETERINFO_GETDEFAULTVALUEIMPL_OFFSET))(this, F0FF8233043AC275);
		}
	};
}
