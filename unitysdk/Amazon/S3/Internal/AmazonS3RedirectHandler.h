#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/RedirectHandler.h"

namespace Amazon::Runtime { class IExecutionContext; }
namespace System { class String; }

#define AMAZON_S3_INTERNAL_AMAZONS3REDIRECTHANDLER_FINALIZEFORREDIRECT_OFFSET UNITYSDK_OFFSET(0xD710960)
#define AMAZON_S3_INTERNAL_AMAZONS3REDIRECTHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD7116D0)

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int AmazonS3RedirectHandler_TypeDefinitionIndex = 53354;

	class AmazonS3RedirectHandler : public ::Amazon::Runtime::Internal::RedirectHandler
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3REDIRECTHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void FinalizeForRedirect(::Amazon::Runtime::IExecutionContext* A4EB62C3BCA300DC, ::System::String* E1C50F250F9FD139)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::IExecutionContext*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_AMAZONS3REDIRECTHANDLER_FINALIZEFORREDIRECT_OFFSET))(this, A4EB62C3BCA300DC, E1C50F250F9FD139);
		}
	};
}
