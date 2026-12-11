#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon { class RegionEndpoint; }
namespace Amazon::Runtime::SharedInterfaces { class ICoreAmazonSSO; }
namespace Amazon::Runtime::SharedInterfaces { class ICoreAmazonSSOOIDC; }
namespace Amazon::Runtime::SharedInterfaces { class ICoreAmazonSSOOIDC_V2; }
namespace Amazon::Runtime::SharedInterfaces { class ICoreAmazonSSO_Logout; }
namespace System::Net { class IWebProxy; }

#define AMAZON_RUNTIME_INTERNAL_SSOSERVICECLIENTHELPERS_BUILDSSOCLIENT_OFFSET UNITYSDK_OFFSET(0xD618250)
#define AMAZON_RUNTIME_INTERNAL_SSOSERVICECLIENTHELPERS_BUILDSSOIDCCLIENT_OFFSET UNITYSDK_OFFSET(0xD6007B0)
#define AMAZON_RUNTIME_INTERNAL_SSOSERVICECLIENTHELPERS_BUILDSSOIDC_V2CLIENT_OFFSET UNITYSDK_OFFSET(0xD609110)
#define AMAZON_RUNTIME_INTERNAL_SSOSERVICECLIENTHELPERS_BUILDSSOLOGOUTCLIENT_OFFSET UNITYSDK_OFFSET(0xD608EE0)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int SSOServiceClientHelpers_TypeDefinitionIndex = 41403;

	class SSOServiceClientHelpers : public ::System::Object
	{
	public:
		static ::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSOOIDC* BuildSSOIDCClient(::Amazon::RegionEndpoint* A222199C001ABD4D, ::System::Net::IWebProxy* A9E132D69C858F04)
		{
			return ((::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSOOIDC*(*)(::Amazon::RegionEndpoint*, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SSOSERVICECLIENTHELPERS_BUILDSSOIDCCLIENT_OFFSET))(A222199C001ABD4D, A9E132D69C858F04);
		}

		static ::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSO_Logout* BuildSSOLogoutClient(::Amazon::RegionEndpoint* A222199C001ABD4D, ::System::Net::IWebProxy* A9E132D69C858F04)
		{
			return ((::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSO_Logout*(*)(::Amazon::RegionEndpoint*, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SSOSERVICECLIENTHELPERS_BUILDSSOLOGOUTCLIENT_OFFSET))(A222199C001ABD4D, A9E132D69C858F04);
		}

		static ::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSOOIDC_V2* BuildSSOIDC_V2Client(::Amazon::RegionEndpoint* A222199C001ABD4D, ::System::Net::IWebProxy* A9E132D69C858F04)
		{
			return ((::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSOOIDC_V2*(*)(::Amazon::RegionEndpoint*, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SSOSERVICECLIENTHELPERS_BUILDSSOIDC_V2CLIENT_OFFSET))(A222199C001ABD4D, A9E132D69C858F04);
		}

		static ::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSO* BuildSSOClient(::Amazon::RegionEndpoint* A222199C001ABD4D, ::System::Net::IWebProxy* A9E132D69C858F04)
		{
			return ((::Amazon::Runtime::SharedInterfaces::ICoreAmazonSSO*(*)(::Amazon::RegionEndpoint*, ::System::Net::IWebProxy*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_SSOSERVICECLIENTHELPERS_BUILDSSOCLIENT_OFFSET))(A222199C001ABD4D, A9E132D69C858F04);
		}
	};
}
