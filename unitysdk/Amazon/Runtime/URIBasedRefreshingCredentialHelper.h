#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/RefreshingAWSCredentials.h"

namespace Amazon::Runtime { class URIBasedRefreshingCredentialHelper_SecurityBase; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Net { class IWebProxy; }

#define AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_GETCONTENTS_1_OFFSET UNITYSDK_OFFSET(0xD5F3FB0)
#define AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_GETCONTENTS_2_OFFSET UNITYSDK_OFFSET(0xD5F4050)
#define AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_GETCONTENTS_OFFSET UNITYSDK_OFFSET(0xD5F3F10)
#define AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_VALIDATERESPONSE_OFFSET UNITYSDK_OFFSET(0xD5F41A0)
#define AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5F4010)
#define AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F1C10)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int URIBasedRefreshingCredentialHelper_TypeDefinitionIndex = 41291;

	class URIBasedRefreshingCredentialHelper : public ::Amazon::Runtime::RefreshingAWSCredentials
	{
	public:
		static ::System::String** StaticGet_SuccessCode()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(URIBasedRefreshingCredentialHelper_TypeDefinitionIndex)->GetStaticField(0x2A58, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER__CCTOR_OFFSET))();
		}

		static ::System::String* GetContents(::System::Uri* A5C4E8F89092F484)
		{
			return ((::System::String*(*)(::System::Uri*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_GETCONTENTS_OFFSET))(A5C4E8F89092F484);
		}

		static ::System::String* GetContents_1(::System::Uri* A5C4E8F89092F484, ::System::Net::IWebProxy* AF8DFD83196701C8)
		{
			return ((::System::String*(*)(::System::Uri*, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_GETCONTENTS_1_OFFSET))(A5C4E8F89092F484, AF8DFD83196701C8);
		}

		static ::System::String* GetContents_2(::System::Uri* A5C4E8F89092F484, ::System::Net::IWebProxy* AF8DFD83196701C8, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F08A4B5855D50CFE)
		{
			return ((::System::String*(*)(::System::Uri*, ::System::Net::IWebProxy*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_GETCONTENTS_2_OFFSET))(A5C4E8F89092F484, AF8DFD83196701C8, F08A4B5855D50CFE);
		}

		static ::System::Void ValidateResponse(::Amazon::Runtime::URIBasedRefreshingCredentialHelper_SecurityBase* A936280392CF0003)
		{
			return ((::System::Void(*)(::Amazon::Runtime::URIBasedRefreshingCredentialHelper_SecurityBase*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_URIBASEDREFRESHINGCREDENTIALHELPER_VALIDATERESPONSE_OFFSET))(A936280392CF0003);
		}
	};
}
