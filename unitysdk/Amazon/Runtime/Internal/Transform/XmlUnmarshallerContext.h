#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Transform/UnmarshallerContext.h"
#include "unitysdk/System/Xml/XmlNodeType.h"

namespace Amazon::Runtime { class IRequestContext; }
namespace Amazon::Runtime::Internal::Transform { class IWebResponseData; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace System::IO { class Stream; }
namespace System::IO { class StreamReader; }
namespace System::Xml { class XmlTextReader; }

#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD6393A0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_ALLOWEMPTYELEMENTLOOKUP_OFFSET UNITYSDK_OFFSET(0xD639480)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_CURRENTDEPTH_OFFSET UNITYSDK_OFFSET(0xD639340)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_CURRENTPATH_OFFSET UNITYSDK_OFFSET(0xD638540)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_ISATTRIBUTE_OFFSET UNITYSDK_OFFSET(0xD6383A0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_ISENDELEMENT_OFFSET UNITYSDK_OFFSET(0xD639230)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_ISSTARTELEMENT_OFFSET UNITYSDK_OFFSET(0xD639220)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_ISSTARTOFDOCUMENT_OFFSET UNITYSDK_OFFSET(0xD639360)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_STREAM_OFFSET UNITYSDK_OFFSET(0xD6383B0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_XMLREADER_OFFSET UNITYSDK_OFFSET(0xD638D60)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_READELEMENT_OFFSET UNITYSDK_OFFSET(0xD638E70)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_READTEXT_OFFSET UNITYSDK_OFFSET(0xD639240)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_READ_OFFSET UNITYSDK_OFFSET(0xD638550)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_SET_ALLOWEMPTYELEMENTLOOKUP_OFFSET UNITYSDK_OFFSET(0xD638530)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_STACKTOPATH_OFFSET UNITYSDK_OFFSET(0xD638C70)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6383E0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD6132C0)
#define AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD620680)

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int XmlUnmarshallerContext_TypeDefinitionIndex = 41496;

	class XmlUnmarshallerContext : public ::Amazon::Runtime::Internal::Transform::UnmarshallerContext
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::Xml::XmlNodeType>** StaticGet_nodesToSkip()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Xml::XmlNodeType>**)Il2CppClass::FromTypeDefinitionIndex(XmlUnmarshallerContext_TypeDefinitionIndex)->GetStaticField(0x29D0, 2);
		}
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* attributeValues; // 0x48
		::System::Collections::Generic::Stack_1<::System::String*>* stack; // 0x50
		::System::Xml::XmlTextReader* _xmlTextReader; // 0x58
		::System::Collections::Generic::List_1<::System::String*>* attributeNames; // 0x60
		::System::String* nodeContent; // 0x68
		::System::Collections::Generic::HashSet_1<::System::String*>* _AllowEmptyElementLookup_k__BackingField; // 0x70
		::System::Collections::Generic::IEnumerator_1<::System::String*>* attributeEnumerator; // 0x78
		::System::IO::StreamReader* streamReader; // 0x80
		::System::String* stackString; // 0x88
		::System::Boolean currentlyProcessingEmptyElement; // 0x90
		::System::Boolean disposed; // 0x91
		::System::Boolean processEmptyElements; // 0x92
		::System::Byte _padding0[0x1];
		::System::Xml::XmlNodeType nodeType; // 0x94

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::IO::Stream* A6069F2EB7A89043, ::System::Boolean B18A0D8F644BD9DC, ::Amazon::Runtime::Internal::Transform::IWebResponseData* A4CDFB3BFA64C72B, ::System::Boolean E35DA172A49B6120)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT__CTOR_OFFSET))(this, A6069F2EB7A89043, B18A0D8F644BD9DC, A4CDFB3BFA64C72B, E35DA172A49B6120);
		}

		::System::Void _ctor_1(::System::IO::Stream* A6069F2EB7A89043, ::System::Boolean B18A0D8F644BD9DC, ::Amazon::Runtime::Internal::Transform::IWebResponseData* A4CDFB3BFA64C72B, ::System::Boolean E35DA172A49B6120, ::Amazon::Runtime::IRequestContext* FFE2F5472A24538E)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*, ::System::Boolean, ::Amazon::Runtime::Internal::Transform::IWebResponseData*, ::System::Boolean, ::Amazon::Runtime::IRequestContext*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT__CTOR_1_OFFSET))(this, A6069F2EB7A89043, B18A0D8F644BD9DC, A4CDFB3BFA64C72B, E35DA172A49B6120, FFE2F5472A24538E);
		}

		::System::Boolean get_IsAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_ISATTRIBUTE_OFFSET))(this);
		}

		::System::IO::Stream* get_Stream()
		{
			return ((::System::IO::Stream*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_STREAM_OFFSET))(this);
		}

		::System::Void set_AllowEmptyElementLookup(::System::Collections::Generic::HashSet_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_SET_ALLOWEMPTYELEMENTLOOKUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_CurrentPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_CURRENTPATH_OFFSET))(this);
		}

		::System::Boolean Read()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_READ_OFFSET))(this);
		}

		::System::Boolean get_IsStartElement()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_ISSTARTELEMENT_OFFSET))(this);
		}

		::System::Boolean get_IsEndElement()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_ISENDELEMENT_OFFSET))(this);
		}

		static ::System::String* StackToPath(::System::Collections::Generic::Stack_1<::System::String*>* B8940521042FFDE7)
		{
			return ((::System::String*(*)(::System::Collections::Generic::Stack_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_STACKTOPATH_OFFSET))(B8940521042FFDE7);
		}

		::System::String* ReadText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_READTEXT_OFFSET))(this);
		}

		::System::Int32 get_CurrentDepth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_CURRENTDEPTH_OFFSET))(this);
		}

		::System::Boolean get_IsStartOfDocument()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_ISSTARTOFDOCUMENT_OFFSET))(this);
		}

		::System::Xml::XmlTextReader* get_XmlReader()
		{
			return ((::System::Xml::XmlTextReader*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_XMLREADER_OFFSET))(this);
		}

		::System::Void ReadElement()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_READELEMENT_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Collections::Generic::HashSet_1<::System::String*>* get_AllowEmptyElementLookup()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_TRANSFORM_XMLUNMARSHALLERCONTEXT_GET_ALLOWEMPTYELEMENTLOOKUP_OFFSET))(this);
		}
	};
}
