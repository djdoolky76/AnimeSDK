#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_REQUESTCHARGED_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD698390)
#define AMAZON_S3_REQUESTCHARGED_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD694E00)
#define AMAZON_S3_REQUESTCHARGED__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6A94D0)
#define AMAZON_S3_REQUESTCHARGED__CTOR_OFFSET UNITYSDK_OFFSET(0xD6A9560)

namespace Amazon::S3
{
	inline static constexpr unsigned int RequestCharged_TypeDefinitionIndex = 53047;

	class RequestCharged : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::RequestCharged** StaticGet_Requester()
		{
			return (::Amazon::S3::RequestCharged**)Il2CppClass::FromTypeDefinitionIndex(RequestCharged_TypeDefinitionIndex)->GetStaticField(0x33F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_REQUESTCHARGED__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REQUESTCHARGED__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::RequestCharged* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::RequestCharged*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REQUESTCHARGED_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::RequestCharged* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::RequestCharged*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_REQUESTCHARGED_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
