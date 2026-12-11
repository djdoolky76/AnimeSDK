#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_SESSIONMODE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD7798F0)
#define AMAZON_S3_SESSIONMODE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD779950)
#define AMAZON_S3_SESSIONMODE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7799F0)
#define AMAZON_S3_SESSIONMODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD779890)

namespace Amazon::S3
{
	inline static constexpr unsigned int SessionMode_TypeDefinitionIndex = 53630;

	class SessionMode : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::SessionMode** StaticGet_ReadWrite()
		{
			return (::Amazon::S3::SessionMode**)Il2CppClass::FromTypeDefinitionIndex(SessionMode_TypeDefinitionIndex)->GetStaticField(0x4160, 2);
		}
		static ::Amazon::S3::SessionMode** StaticGet_ReadOnly()
		{
			return (::Amazon::S3::SessionMode**)Il2CppClass::FromTypeDefinitionIndex(SessionMode_TypeDefinitionIndex)->GetStaticField(0x4168, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_SESSIONMODE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_SESSIONMODE__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::SessionMode* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::SessionMode*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_SESSIONMODE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::SessionMode* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::SessionMode*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_SESSIONMODE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
