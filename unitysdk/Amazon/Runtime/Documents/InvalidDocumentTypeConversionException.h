#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Documents/DocumentType.h"
#include "unitysdk/System/Exception.h"

#define AMAZON_RUNTIME_DOCUMENTS_INVALIDDOCUMENTTYPECONVERSIONEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD643DE0)

namespace Amazon::Runtime::Documents
{
	inline static constexpr unsigned int InvalidDocumentTypeConversionException_TypeDefinitionIndex = 41507;

	class InvalidDocumentTypeConversionException : public ::System::Exception
	{
	public:
		::System::Void _ctor(::Amazon::Runtime::Documents::DocumentType F42BD22B439C9AB7, ::Amazon::Runtime::Documents::DocumentType E7E8A01DD4DA6BAB)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Documents::DocumentType, ::Amazon::Runtime::Documents::DocumentType))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DOCUMENTS_INVALIDDOCUMENTTYPECONVERSIONEXCEPTION__CTOR_OFFSET))(this, F42BD22B439C9AB7, E7E8A01DD4DA6BAB);
		}
	};
}
