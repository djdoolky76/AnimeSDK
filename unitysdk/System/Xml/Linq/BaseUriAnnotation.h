#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_XML_LINQ_BASEURIANNOTATION__CTOR_OFFSET UNITYSDK_OFFSET(0x148531C0)

namespace System::Xml::Linq
{
	inline static constexpr unsigned int BaseUriAnnotation_TypeDefinitionIndex = 60816;

	class BaseUriAnnotation : public ::System::Object
	{
	public:
		::System::String* baseUri; // 0x10

		::System::Void _ctor(::System::String* BFCF64BF53B12744)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_LINQ_BASEURIANNOTATION__CTOR_OFFSET))(this, BFCF64BF53B12744);
		}
	};
}
