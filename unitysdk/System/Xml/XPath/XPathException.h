#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/SystemException.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_XML_XPATH_XPATHEXCEPTION_CREATEMESSAGE_OFFSET UNITYSDK_OFFSET(0x148007A0)
#define SYSTEM_XML_XPATH_XPATHEXCEPTION_CREATE_1_OFFSET UNITYSDK_OFFSET(0x14800940)
#define SYSTEM_XML_XPATH_XPATHEXCEPTION_CREATE_2_OFFSET UNITYSDK_OFFSET(0x14800A40)
#define SYSTEM_XML_XPATH_XPATHEXCEPTION_CREATE_OFFSET UNITYSDK_OFFSET(0x148003A0)
#define SYSTEM_XML_XPATH_XPATHEXCEPTION_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x14800E00)
#define SYSTEM_XML_XPATH_XPATHEXCEPTION_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x14800780)
#define SYSTEM_XML_XPATH_XPATHEXCEPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x148004C0)
#define SYSTEM_XML_XPATH_XPATHEXCEPTION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x148006F0)
#define SYSTEM_XML_XPATH_XPATHEXCEPTION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14800620)
#define SYSTEM_XML_XPATH_XPATHEXCEPTION__CTOR_4_OFFSET UNITYSDK_OFFSET(0x14800AF0)
#define SYSTEM_XML_XPATH_XPATHEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14800550)

namespace System::Xml::XPath
{
	inline static constexpr unsigned int XPathException_TypeDefinitionIndex = 50713;

	class XPathException : public ::System::SystemException
	{
	public:
		::Il2CppArray<::System::String*>* args; // 0x90
		::System::String* res; // 0x98
		::System::String* message; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XPATH_XPATHEXCEPTION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XPATH_XPATHEXCEPTION__CTOR_1_OFFSET))(this, F60224A0BF10C6B4, B16B01AD73B7A9C7);
		}

		::System::Void _ctor_2(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7, ::System::Exception* EAB67515511748E9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XPATH_XPATHEXCEPTION__CTOR_2_OFFSET))(this, F60224A0BF10C6B4, B16B01AD73B7A9C7, EAB67515511748E9);
		}

		::System::Void _ctor_3(::System::String* E4F2DCCA5EBA2BCF, ::System::Exception* BA89C783CA024668)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Exception*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XPATH_XPATHEXCEPTION__CTOR_3_OFFSET))(this, E4F2DCCA5EBA2BCF, BA89C783CA024668);
		}

		::System::Void _ctor_4(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_XML_XPATH_XPATHEXCEPTION__CTOR_4_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		static ::System::Xml::XPath::XPathException* Create(::System::String* F60224A0BF10C6B4, ::System::String* EE977A3E50412A09, ::System::String* EC4B10177A612A06)
		{
			return ((::System::Xml::XPath::XPathException*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XPATH_XPATHEXCEPTION_CREATE_OFFSET))(F60224A0BF10C6B4, EE977A3E50412A09, EC4B10177A612A06);
		}

		::System::String* get_Message()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XPATH_XPATHEXCEPTION_GET_MESSAGE_OFFSET))(this);
		}

		static ::System::String* CreateMessage(::System::String* F60224A0BF10C6B4, ::Il2CppArray<::System::String*>* B16B01AD73B7A9C7)
		{
			return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XPATH_XPATHEXCEPTION_CREATEMESSAGE_OFFSET))(F60224A0BF10C6B4, B16B01AD73B7A9C7);
		}

		static ::System::Xml::XPath::XPathException* Create_1(::System::String* F60224A0BF10C6B4, ::System::String* EE977A3E50412A09)
		{
			return ((::System::Xml::XPath::XPathException*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XPATH_XPATHEXCEPTION_CREATE_1_OFFSET))(F60224A0BF10C6B4, EE977A3E50412A09);
		}

		static ::System::Xml::XPath::XPathException* Create_2(::System::String* F60224A0BF10C6B4)
		{
			return ((::System::Xml::XPath::XPathException*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XPATH_XPATHEXCEPTION_CREATE_2_OFFSET))(F60224A0BF10C6B4);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_XML_XPATH_XPATHEXCEPTION_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}
	};
}
