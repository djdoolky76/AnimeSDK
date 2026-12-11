#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Endpoints/PropertyBag.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_GET_ACCOUNTID_OFFSET UNITYSDK_OFFSET(0xD59B3E0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_GET_PARTITION_OFFSET UNITYSDK_OFFSET(0xD59B4D0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_GET_REGION_OFFSET UNITYSDK_OFFSET(0xD59B5D0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_GET_RESOURCEID_OFFSET UNITYSDK_OFFSET(0xD59BFA0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_GET_SERVICE_OFFSET UNITYSDK_OFFSET(0xD59B270)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_ISARN_OFFSET UNITYSDK_OFFSET(0xD59BD50)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_PARSE_OFFSET UNITYSDK_OFFSET(0xD59B6A0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_SET_ACCOUNTID_OFFSET UNITYSDK_OFFSET(0xD59B370)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_SET_PARTITION_OFFSET UNITYSDK_OFFSET(0xD59B560)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_SET_REGION_OFFSET UNITYSDK_OFFSET(0xD59BD00)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_SET_RESOURCEID_OFFSET UNITYSDK_OFFSET(0xD59B300)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_SET_SERVICE_OFFSET UNITYSDK_OFFSET(0xD59B630)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_TRYPARSE_OFFSET UNITYSDK_OFFSET(0xD59BDE0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN__CTOR_OFFSET UNITYSDK_OFFSET(0xD59B470)

namespace Amazon::Runtime::Internal::Endpoints::StandardLibrary
{
	inline static constexpr unsigned int Arn_TypeDefinitionIndex = 41050;

	class Arn : public ::Amazon::Runtime::Endpoints::PropertyBag
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN__CTOR_OFFSET))(this);
		}

		::System::String* get_service()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_GET_SERVICE_OFFSET))(this);
		}

		::System::Void set_resourceId(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_SET_RESOURCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_accountId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_SET_ACCOUNTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_accountId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_GET_ACCOUNTID_OFFSET))(this);
		}

		::System::String* get_partition()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_GET_PARTITION_OFFSET))(this);
		}

		::System::Void set_partition(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_SET_PARTITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_region()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_GET_REGION_OFFSET))(this);
		}

		::System::Void set_service(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_SET_SERVICE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::Runtime::Internal::Endpoints::StandardLibrary::Arn* Parse(::System::String* E5333F3961B888AC)
		{
			return ((::Amazon::Runtime::Internal::Endpoints::StandardLibrary::Arn*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_PARSE_OFFSET))(E5333F3961B888AC);
		}

		static ::System::Boolean IsArn(::System::String* B26C82BB23B91389)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_ISARN_OFFSET))(B26C82BB23B91389);
		}

		static ::System::Boolean TryParse(::System::String* E5333F3961B888AC, ::Amazon::Runtime::Internal::Endpoints::StandardLibrary::Arn*& B26C82BB23B91389)
		{
			return ((::System::Boolean(*)(::System::String*, ::Amazon::Runtime::Internal::Endpoints::StandardLibrary::Arn*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_TRYPARSE_OFFSET))(E5333F3961B888AC, B26C82BB23B91389);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_resourceId()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_GET_RESOURCEID_OFFSET))(this);
		}

		::System::Void set_region(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_ARN_SET_REGION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
