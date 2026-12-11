#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime { class AmazonWebServiceRequest; }

#define AMAZON_RUNTIME_PAGINATORUTILS_SETUSERAGENTADDITIONONREQUEST_OFFSET UNITYSDK_OFFSET(0xD574EE0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int PaginatorUtils_TypeDefinitionIndex = 40919;

	class PaginatorUtils : public ::System::Object
	{
	public:
		static ::System::Void SetUserAgentAdditionOnRequest(::Amazon::Runtime::AmazonWebServiceRequest* F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::Amazon::Runtime::AmazonWebServiceRequest*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_PAGINATORUTILS_SETUSERAGENTADDITIONONREQUEST_OFFSET))(F57FC2D4DBE7DE61);
		}
	};
}
