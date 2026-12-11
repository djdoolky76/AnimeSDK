#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_ARN_EQUALS_OFFSET UNITYSDK_OFFSET(0xD61C7D0)
#define AMAZON_ARN_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD61C4B0)
#define AMAZON_ARN_GET_ACCOUNTID_OFFSET UNITYSDK_OFFSET(0xD61BD80)
#define AMAZON_ARN_GET_PARTITION_OFFSET UNITYSDK_OFFSET(0xD61CB60)
#define AMAZON_ARN_GET_REGION_OFFSET UNITYSDK_OFFSET(0xD61C780)
#define AMAZON_ARN_GET_RESOURCE_OFFSET UNITYSDK_OFFSET(0xD61C7C0)
#define AMAZON_ARN_GET_SERVICE_OFFSET UNITYSDK_OFFSET(0xD61BD70)
#define AMAZON_ARN_ISARN_OFFSET UNITYSDK_OFFSET(0xD61BD90)
#define AMAZON_ARN_PARSE_OFFSET UNITYSDK_OFFSET(0xD61BF00)
#define AMAZON_ARN_SET_ACCOUNTID_OFFSET UNITYSDK_OFFSET(0xD61C290)
#define AMAZON_ARN_SET_PARTITION_OFFSET UNITYSDK_OFFSET(0xD61C790)
#define AMAZON_ARN_SET_REGION_OFFSET UNITYSDK_OFFSET(0xD61C7B0)
#define AMAZON_ARN_SET_RESOURCE_OFFSET UNITYSDK_OFFSET(0xD61CB50)
#define AMAZON_ARN_SET_SERVICE_OFFSET UNITYSDK_OFFSET(0xD61C7A0)
#define AMAZON_ARN_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD61C680)
#define AMAZON_ARN_TRYPARSE_OFFSET UNITYSDK_OFFSET(0xD61BDE0)
#define AMAZON_ARN__CTOR_OFFSET UNITYSDK_OFFSET(0xD61BD60)

namespace Amazon
{
	inline static constexpr unsigned int Arn_TypeDefinitionIndex = 41422;

	class Arn : public ::System::Object
	{
	public:
		::System::String* _accountId; // 0x10
		::System::String* _Partition_k__BackingField; // 0x18
		::System::String* _Region_k__BackingField; // 0x20
		::System::String* _Service_k__BackingField; // 0x28
		::System::String* _Resource_k__BackingField; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_ARN__CTOR_OFFSET))(this);
		}

		::System::String* get_Service()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_ARN_GET_SERVICE_OFFSET))(this);
		}

		::System::String* get_AccountId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_ARN_GET_ACCOUNTID_OFFSET))(this);
		}

		static ::System::Boolean IsArn(::System::String* B26C82BB23B91389)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_ARN_ISARN_OFFSET))(B26C82BB23B91389);
		}

		static ::System::Boolean TryParse(::System::String* E5333F3961B888AC, ::Amazon::Arn*& B26C82BB23B91389)
		{
			return ((::System::Boolean(*)(::System::String*, ::Amazon::Arn*&))((::PBYTE)hIl2Cpp + AMAZON_ARN_TRYPARSE_OFFSET))(E5333F3961B888AC, B26C82BB23B91389);
		}

		::System::Void set_AccountId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_ARN_SET_ACCOUNTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_ARN_GETHASHCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_ARN_TOSTRING_OFFSET))(this);
		}

		::System::String* get_Region()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_ARN_GET_REGION_OFFSET))(this);
		}

		::System::Void set_Partition(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_ARN_SET_PARTITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Service(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_ARN_SET_SERVICE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Region(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_ARN_SET_REGION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Resource()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_ARN_GET_RESOURCE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_ARN_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::Void set_Resource(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_ARN_SET_RESOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Partition()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_ARN_GET_PARTITION_OFFSET))(this);
		}

		static ::Amazon::Arn* Parse(::System::String* E5333F3961B888AC)
		{
			return ((::Amazon::Arn*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_ARN_PARSE_OFFSET))(E5333F3961B888AC);
		}
	};
}
