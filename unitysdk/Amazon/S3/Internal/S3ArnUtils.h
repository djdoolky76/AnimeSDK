#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_INTERNAL_S3ARNUTILS_ISS3ACCESSPOINTSARN_OFFSET UNITYSDK_OFFSET(0xD744B00)
#define AMAZON_S3_INTERNAL_S3ARNUTILS_ISS3OUTPOSTSARN_OFFSET UNITYSDK_OFFSET(0xD744A80)

namespace Amazon::S3::Internal
{
	inline static constexpr unsigned int S3ArnUtils_TypeDefinitionIndex = 53479;

	class S3ArnUtils : public ::System::Object
	{
	public:
		static ::System::Boolean IsS3OutpostsArn(::System::String* EA8564C5844AF613)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3ARNUTILS_ISS3OUTPOSTSARN_OFFSET))(EA8564C5844AF613);
		}

		static ::System::Boolean IsS3AccessPointsArn(::System::String* EA8564C5844AF613)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_INTERNAL_S3ARNUTILS_ISS3ACCESSPOINTSARN_OFFSET))(EA8564C5844AF613);
		}
	};
}
