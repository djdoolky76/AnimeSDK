#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_REQUESTPAYER_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6AD4D0)
#define AMAZON_S3_REQUESTPAYER_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD6AD530)
#define AMAZON_S3_REQUESTPAYER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6AD590)
#define AMAZON_S3_REQUESTPAYER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6AD470)

namespace Amazon::S3
{
	inline static constexpr unsigned int RequestPayer_TypeDefinitionIndex = 53058;

	class RequestPayer : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::RequestPayer** StaticGet_Requester()
		{
			return (::Amazon::S3::RequestPayer**)Il2CppClass::FromTypeDefinitionIndex(RequestPayer_TypeDefinitionIndex)->GetStaticField(0x33F8, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REQUESTPAYER__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_REQUESTPAYER__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::RequestPayer* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::RequestPayer*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REQUESTPAYER_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::RequestPayer* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::RequestPayer*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REQUESTPAYER_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
