#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_S3_MODEL_CORSRULE_GET_ALLOWEDHEADERS_OFFSET UNITYSDK_OFFSET(0xD79D2C0)
#define AMAZON_S3_MODEL_CORSRULE_GET_ALLOWEDMETHODS_OFFSET UNITYSDK_OFFSET(0xD79CD40)
#define AMAZON_S3_MODEL_CORSRULE_GET_ALLOWEDORIGINS_OFFSET UNITYSDK_OFFSET(0xD79D380)
#define AMAZON_S3_MODEL_CORSRULE_GET_EXPOSEHEADERS_OFFSET UNITYSDK_OFFSET(0xD79CD50)
#define AMAZON_S3_MODEL_CORSRULE_GET_ID_OFFSET UNITYSDK_OFFSET(0xD79CBE0)
#define AMAZON_S3_MODEL_CORSRULE_GET_MAXAGESECONDS_OFFSET UNITYSDK_OFFSET(0xD79CD90)
#define AMAZON_S3_MODEL_CORSRULE_ISSETALLOWEDHEADERS_OFFSET UNITYSDK_OFFSET(0xD79CDB0)
#define AMAZON_S3_MODEL_CORSRULE_ISSETALLOWEDMETHODS_OFFSET UNITYSDK_OFFSET(0xD79D2D0)
#define AMAZON_S3_MODEL_CORSRULE_ISSETALLOWEDORIGINS_OFFSET UNITYSDK_OFFSET(0xD79CBF0)
#define AMAZON_S3_MODEL_CORSRULE_ISSETEXPOSEHEADERS_OFFSET UNITYSDK_OFFSET(0xD79CCA0)
#define AMAZON_S3_MODEL_CORSRULE_ISSETID_OFFSET UNITYSDK_OFFSET(0xD79D370)
#define AMAZON_S3_MODEL_CORSRULE_ISSETMAXAGESECONDS_OFFSET UNITYSDK_OFFSET(0xD79CD80)
#define AMAZON_S3_MODEL_CORSRULE_SET_ALLOWEDHEADERS_OFFSET UNITYSDK_OFFSET(0xD79CE50)
#define AMAZON_S3_MODEL_CORSRULE_SET_ALLOWEDMETHODS_OFFSET UNITYSDK_OFFSET(0xD79CDA0)
#define AMAZON_S3_MODEL_CORSRULE_SET_ALLOWEDORIGINS_OFFSET UNITYSDK_OFFSET(0xD79CD70)
#define AMAZON_S3_MODEL_CORSRULE_SET_EXPOSEHEADERS_OFFSET UNITYSDK_OFFSET(0xD79CD60)
#define AMAZON_S3_MODEL_CORSRULE_SET_ID_OFFSET UNITYSDK_OFFSET(0xD79D390)
#define AMAZON_S3_MODEL_CORSRULE_SET_MAXAGESECONDS_OFFSET UNITYSDK_OFFSET(0xD79CC90)
#define AMAZON_S3_MODEL_CORSRULE__CTOR_OFFSET UNITYSDK_OFFSET(0xD79CE60)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int CORSRule_TypeDefinitionIndex = 53731;

	class CORSRule : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* allowedOrigins; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* allowedHeaders; // 0x18
		::System::Collections::Generic::List_1<::System::String*>* allowedMethods; // 0x20
		::System::Collections::Generic::List_1<::System::String*>* exposeHeaders; // 0x28
		::System::String* id; // 0x30
		::System::Nullable_1<::System::Int32> maxAgeSeconds; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE__CTOR_OFFSET))(this);
		}

		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_GET_ID_OFFSET))(this);
		}

		::System::Boolean IsSetAllowedOrigins()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_ISSETALLOWEDORIGINS_OFFSET))(this);
		}

		::System::Void set_MaxAgeSeconds(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_SET_MAXAGESECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetExposeHeaders()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_ISSETEXPOSEHEADERS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_AllowedMethods()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_GET_ALLOWEDMETHODS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_ExposeHeaders()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_GET_EXPOSEHEADERS_OFFSET))(this);
		}

		::System::Void set_ExposeHeaders(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_SET_EXPOSEHEADERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AllowedOrigins(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_SET_ALLOWEDORIGINS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetMaxAgeSeconds()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_ISSETMAXAGESECONDS_OFFSET))(this);
		}

		::System::Int32 get_MaxAgeSeconds()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_GET_MAXAGESECONDS_OFFSET))(this);
		}

		::System::Void set_AllowedMethods(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_SET_ALLOWEDMETHODS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsSetAllowedHeaders()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_ISSETALLOWEDHEADERS_OFFSET))(this);
		}

		::System::Void set_AllowedHeaders(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_SET_ALLOWEDHEADERS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_AllowedHeaders()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_GET_ALLOWEDHEADERS_OFFSET))(this);
		}

		::System::Boolean IsSetAllowedMethods()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_ISSETALLOWEDMETHODS_OFFSET))(this);
		}

		::System::Boolean IsSetId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_ISSETID_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_AllowedOrigins()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_GET_ALLOWEDORIGINS_OFFSET))(this);
		}

		::System::Void set_Id(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_CORSRULE_SET_ID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
