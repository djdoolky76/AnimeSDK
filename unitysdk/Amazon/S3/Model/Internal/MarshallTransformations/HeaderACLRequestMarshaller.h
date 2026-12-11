#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal { class IRequest; }
namespace Amazon::S3::Model { class PutWithACLRequest; }

#define AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_HEADERACLREQUESTMARSHALLER_MARSHALL_OFFSET UNITYSDK_OFFSET(0xD7A6F60)

namespace Amazon::S3::Model::Internal::MarshallTransformations
{
	inline static constexpr unsigned int HeaderACLRequestMarshaller_TypeDefinitionIndex = 53758;

	class HeaderACLRequestMarshaller : public ::System::Object
	{
	public:
		static ::System::Void Marshall(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::Amazon::S3::Model::PutWithACLRequest* A6FFC11935555E1B)
		{
			return ((::System::Void(*)(::Amazon::Runtime::Internal::IRequest*, ::Amazon::S3::Model::PutWithACLRequest*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INTERNAL_MARSHALLTRANSFORMATIONS_HEADERACLREQUESTMARSHALLER_MARSHALL_OFFSET))(F57FC2D4DBE7DE61, A6FFC11935555E1B);
		}
	};
}
