#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_S3PERMISSION_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD742C00)
#define AMAZON_S3_S3PERMISSION_GET_HEADERNAME_OFFSET UNITYSDK_OFFSET(0xD7430E0)
#define AMAZON_S3_S3PERMISSION_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD742C60)
#define AMAZON_S3_S3PERMISSION_SET_HEADERNAME_OFFSET UNITYSDK_OFFSET(0xD742DE0)
#define AMAZON_S3_S3PERMISSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xD742DF0)
#define AMAZON_S3_S3PERMISSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD742D70)
#define AMAZON_S3_S3PERMISSION__CTOR_OFFSET UNITYSDK_OFFSET(0xD742D00)

namespace Amazon::S3
{
	inline static constexpr unsigned int S3Permission_TypeDefinitionIndex = 53469;

	class S3Permission : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::S3Permission** StaticGet_RESTORE_OBJECT()
		{
			return (::Amazon::S3::S3Permission**)Il2CppClass::FromTypeDefinitionIndex(S3Permission_TypeDefinitionIndex)->GetStaticField(0x3450, 2);
		}
		static ::Amazon::S3::S3Permission** StaticGet_WRITE_ACP()
		{
			return (::Amazon::S3::S3Permission**)Il2CppClass::FromTypeDefinitionIndex(S3Permission_TypeDefinitionIndex)->GetStaticField(0x3458, 2);
		}
		static ::Amazon::S3::S3Permission** StaticGet_READ_ACP()
		{
			return (::Amazon::S3::S3Permission**)Il2CppClass::FromTypeDefinitionIndex(S3Permission_TypeDefinitionIndex)->GetStaticField(0x3460, 2);
		}
		static ::Amazon::S3::S3Permission** StaticGet_READ()
		{
			return (::Amazon::S3::S3Permission**)Il2CppClass::FromTypeDefinitionIndex(S3Permission_TypeDefinitionIndex)->GetStaticField(0x3468, 2);
		}
		static ::Amazon::S3::S3Permission** StaticGet_WRITE()
		{
			return (::Amazon::S3::S3Permission**)Il2CppClass::FromTypeDefinitionIndex(S3Permission_TypeDefinitionIndex)->GetStaticField(0x3470, 2);
		}
		static ::Amazon::S3::S3Permission** StaticGet_FULL_CONTROL()
		{
			return (::Amazon::S3::S3Permission**)Il2CppClass::FromTypeDefinitionIndex(S3Permission_TypeDefinitionIndex)->GetStaticField(0x3478, 2);
		}
		::System::String* _HeaderName_k__BackingField; // 0x18

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3PERMISSION__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_S3PERMISSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::System::String* E195662459BB85EA, ::System::String* F829B8B92D1D919C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3PERMISSION__CTOR_1_OFFSET))(this, E195662459BB85EA, F829B8B92D1D919C);
		}

		static ::Amazon::S3::S3Permission* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::S3Permission*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3PERMISSION_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::S3Permission* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::S3Permission*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3PERMISSION_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		::System::Void set_HeaderName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3PERMISSION_SET_HEADERNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_HeaderName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_S3PERMISSION_GET_HEADERNAME_OFFSET))(this);
		}
	};
}
