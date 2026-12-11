#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_RESTOREREQUESTTYPE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6E1CB0)
#define AMAZON_S3_RESTOREREQUESTTYPE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD6E1D10)
#define AMAZON_S3_RESTOREREQUESTTYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6E1DB0)
#define AMAZON_S3_RESTOREREQUESTTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6E1E40)

namespace Amazon::S3
{
	inline static constexpr unsigned int RestoreRequestType_TypeDefinitionIndex = 53282;

	class RestoreRequestType : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::RestoreRequestType** StaticGet_SELECT()
		{
			return (::Amazon::S3::RestoreRequestType**)Il2CppClass::FromTypeDefinitionIndex(RestoreRequestType_TypeDefinitionIndex)->GetStaticField(0x3400, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_RESTOREREQUESTTYPE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_RESTOREREQUESTTYPE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::RestoreRequestType* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::RestoreRequestType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_RESTOREREQUESTTYPE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::RestoreRequestType* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::RestoreRequestType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_RESTOREREQUESTTYPE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
