#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Endpoints::StandardLibrary { class Arn; }
namespace Amazon::Runtime::Internal::Endpoints::StandardLibrary { class Partition; }
namespace Amazon::Runtime::Internal::Endpoints::StandardLibrary { class URL; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace ThirdParty::Json::LitJson { class JsonData; }

#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_GETATTR_OFFSET UNITYSDK_OFFSET(0xD5B7D00)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_INTERPOLATEJSON_1_OFFSET UNITYSDK_OFFSET(0xD5B98F0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_INTERPOLATEJSON_OFFSET UNITYSDK_OFFSET(0xD5B9860)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_INTERPOLATE_OFFSET UNITYSDK_OFFSET(0xD5B87F0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_ISIPV4ADDRESS_OFFSET UNITYSDK_OFFSET(0xD5B7B70)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_ISSET_OFFSET UNITYSDK_OFFSET(0xD5B9400)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_ISVALIDHOSTLABEL_OFFSET UNITYSDK_OFFSET(0xD5B9FE0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_ISVIRTUALHOSTABLENAME_OFFSET UNITYSDK_OFFSET(0xD5B9580)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_ISVIRTUALHOSTABLES3BUCKET_OFFSET UNITYSDK_OFFSET(0xD5B82B0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_ISVIRTUALHOSTABLES3NAME_OFFSET UNITYSDK_OFFSET(0xD5B8560)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_PARSEARN_OFFSET UNITYSDK_OFFSET(0xD5B9720)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_PARSEURL_OFFSET UNITYSDK_OFFSET(0xD5B8C80)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_PARTITION_OFFSET UNITYSDK_OFFSET(0xD5B7CB0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_SUBSTRING_OFFSET UNITYSDK_OFFSET(0xD5B9410)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_URIENCODE_OFFSET UNITYSDK_OFFSET(0xD5B97E0)
#define AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5B9750)

namespace Amazon::Runtime::Internal::Endpoints::StandardLibrary
{
	inline static constexpr unsigned int Fn_TypeDefinitionIndex = 41134;

	class Fn : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet_SupportedSchemas()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(Fn_TypeDefinitionIndex)->GetStaticField(0x1268, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN__CCTOR_OFFSET))();
		}

		static ::System::Boolean IsIpV4Address(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_ISIPV4ADDRESS_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::Amazon::Runtime::Internal::Endpoints::StandardLibrary::Partition* Partition(::System::String* A222199C001ABD4D)
		{
			return ((::Amazon::Runtime::Internal::Endpoints::StandardLibrary::Partition*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_PARTITION_OFFSET))(A222199C001ABD4D);
		}

		static ::System::Object* GetAttr(::System::Object* E195662459BB85EA, ::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Object*(*)(::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_GETATTR_OFFSET))(E195662459BB85EA, F3750C4E81B54C2E);
		}

		static ::System::Boolean IsVirtualHostableS3Bucket(::System::String* FB6915D4E54A7C95, ::System::Boolean A2A10CFBBA71CB24)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_ISVIRTUALHOSTABLES3BUCKET_OFFSET))(FB6915D4E54A7C95, A2A10CFBBA71CB24);
		}

		static ::System::String* Interpolate(::System::String* E361C7E20F3107B2, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* FAF97EE78382E258)
		{
			return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_INTERPOLATE_OFFSET))(E361C7E20F3107B2, FAF97EE78382E258);
		}

		static ::Amazon::Runtime::Internal::Endpoints::StandardLibrary::URL* ParseURL(::System::String* F5A00129B31EBC0C)
		{
			return ((::Amazon::Runtime::Internal::Endpoints::StandardLibrary::URL*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_PARSEURL_OFFSET))(F5A00129B31EBC0C);
		}

		static ::System::Boolean IsSet(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_ISSET_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* Substring(::System::String* ED98CF975E7FF3B0, ::System::Int32 BE821AEA28752116, ::System::Int32 E7164658F9AB542A, ::System::Boolean FD52A446F633A389)
		{
			return ((::System::String*(*)(::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_SUBSTRING_OFFSET))(ED98CF975E7FF3B0, BE821AEA28752116, E7164658F9AB542A, FD52A446F633A389);
		}

		static ::System::Boolean IsVirtualHostableS3Name(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_ISVIRTUALHOSTABLES3NAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Boolean IsVirtualHostableName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_ISVIRTUALHOSTABLENAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::Amazon::Runtime::Internal::Endpoints::StandardLibrary::Arn* ParseArn(::System::String* B26C82BB23B91389)
		{
			return ((::Amazon::Runtime::Internal::Endpoints::StandardLibrary::Arn*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_PARSEARN_OFFSET))(B26C82BB23B91389);
		}

		static ::System::String* UriEncode(::System::String* E195662459BB85EA)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_URIENCODE_OFFSET))(E195662459BB85EA);
		}

		static ::System::String* InterpolateJson(::System::String* A218E90267692F4A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* FAF97EE78382E258)
		{
			return ((::System::String*(*)(::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_INTERPOLATEJSON_OFFSET))(A218E90267692F4A, FAF97EE78382E258);
		}

		static ::System::Boolean IsValidHostLabel(::System::String* FB6915D4E54A7C95, ::System::Boolean A2A10CFBBA71CB24)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_ISVALIDHOSTLABEL_OFFSET))(FB6915D4E54A7C95, A2A10CFBBA71CB24);
		}

		static ::System::Void InterpolateJson_1(::ThirdParty::Json::LitJson::JsonData* A218E90267692F4A, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* FAF97EE78382E258)
		{
			return ((::System::Void(*)(::ThirdParty::Json::LitJson::JsonData*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ENDPOINTS_STANDARDLIBRARY_FN_INTERPOLATEJSON_1_OFFSET))(A218E90267692F4A, FAF97EE78382E258);
		}
	};
}
