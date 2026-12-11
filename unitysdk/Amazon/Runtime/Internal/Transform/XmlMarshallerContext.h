#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Transform/MarshallerContext.h"

namespace Amazon::Runtime::Internal { class IRequest; }
namespace System::Xml { class XmlWriter; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLMARSHALLERCONTEXT_GET_WRITER_OFFSET UNITYSDK_OFFSET(0xD579960)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLMARSHALLERCONTEXT_SET_WRITER_OFFSET UNITYSDK_OFFSET(0xD579940)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLMARSHALLERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD579950)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int XmlMarshallerContext_TypeDefinitionIndex = 40928;

	class XmlMarshallerContext : public ::Amazon::Runtime::Internal::Transform::MarshallerContext
	{
	public:
		::System::Xml::XmlWriter* _Writer_k__BackingField; // 0x18

		::System::Void _ctor(::Amazon::Runtime::Internal::IRequest* F57FC2D4DBE7DE61, ::System::Xml::XmlWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::Runtime::Internal::IRequest*, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLMARSHALLERCONTEXT__CTOR_OFFSET))(this, F57FC2D4DBE7DE61, B206610914361C19);
		}

		::System::Void set_Writer(::System::Xml::XmlWriter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLMARSHALLERCONTEXT_SET_WRITER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::XmlWriter* get_Writer()
		{
			return ((::System::Xml::XmlWriter*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLMARSHALLERCONTEXT_GET_WRITER_OFFSET))(this);
		}
	};
}
