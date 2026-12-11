#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::IO { class Stream; }
namespace System::IO { class TextWriter; }
namespace System::Xml { class XmlReader; }
namespace System::Xml { class XmlWriterSettings; }

#define SYSTEM_XML_XMLWRITER_CLOSE_OFFSET UNITYSDK_OFFSET(0x148FF090)
#define SYSTEM_XML_XMLWRITER_CREATE_1_OFFSET UNITYSDK_OFFSET(0x148FF1D0)
#define SYSTEM_XML_XMLWRITER_CREATE_OFFSET UNITYSDK_OFFSET(0x148FF030)
#define SYSTEM_XML_XMLWRITER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x148FF180)
#define SYSTEM_XML_XMLWRITER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x148FEF20)
#define SYSTEM_XML_XMLWRITER_WRITEATTRIBUTESTRING_1_OFFSET UNITYSDK_OFFSET(0x148FF0A0)
#define SYSTEM_XML_XMLWRITER_WRITEATTRIBUTESTRING_2_OFFSET UNITYSDK_OFFSET(0x148FF100)
#define SYSTEM_XML_XMLWRITER_WRITEATTRIBUTESTRING_OFFSET UNITYSDK_OFFSET(0x148FEF40)
#define SYSTEM_XML_XMLWRITER_WRITEATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x148FEBB0)
#define SYSTEM_XML_XMLWRITER_WRITEBINHEX_OFFSET UNITYSDK_OFFSET(0x148FF160)
#define SYSTEM_XML_XMLWRITER_WRITEELEMENTSTRING_1_OFFSET UNITYSDK_OFFSET(0x148FEFC0)
#define SYSTEM_XML_XMLWRITER_WRITEELEMENTSTRING_OFFSET UNITYSDK_OFFSET(0x148FEE80)
#define SYSTEM_XML_XMLWRITER_WRITENODE_OFFSET UNITYSDK_OFFSET(0x148FE740)
#define SYSTEM_XML_XMLWRITER_WRITESTARTELEMENT_1_OFFSET UNITYSDK_OFFSET(0x148FEEF0)
#define SYSTEM_XML_XMLWRITER_WRITESTARTELEMENT_OFFSET UNITYSDK_OFFSET(0x148FEE40)
#define SYSTEM_XML_XMLWRITER_WRITEVALUE_OFFSET UNITYSDK_OFFSET(0x148FEFA0)
#define SYSTEM_XML_XMLWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x148FEE70)

namespace System::Xml
{
	inline static constexpr unsigned int XmlWriter_TypeDefinitionIndex = 51032;

	class XmlWriter : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Char>* writeNodeBuffer; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWRITER__CTOR_OFFSET))(this);
		}

		::System::Void WriteNode(::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::Boolean E009B133A7D4EAAB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWRITER_WRITENODE_OFFSET))(this, E7463CBF5EA2F720, E009B133A7D4EAAB);
		}

		::System::Void WriteAttributes(::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::Boolean E009B133A7D4EAAB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWRITER_WRITEATTRIBUTES_OFFSET))(this, E7463CBF5EA2F720, E009B133A7D4EAAB);
		}

		::System::Void WriteStartElement(::System::String* FBB7F30DDE54DC56)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWRITER_WRITESTARTELEMENT_OFFSET))(this, FBB7F30DDE54DC56);
		}

		::System::Void WriteElementString(::System::String* FBB7F30DDE54DC56, ::System::String* B7F66932B715F69C, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWRITER_WRITEELEMENTSTRING_OFFSET))(this, FBB7F30DDE54DC56, B7F66932B715F69C, E195662459BB85EA);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWRITER_DISPOSE_OFFSET))(this);
		}

		::System::Void WriteAttributeString(::System::String* EBD30E67C619EA94, ::System::String* FBB7F30DDE54DC56, ::System::String* B7F66932B715F69C, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWRITER_WRITEATTRIBUTESTRING_OFFSET))(this, EBD30E67C619EA94, FBB7F30DDE54DC56, B7F66932B715F69C, E195662459BB85EA);
		}

		::System::Void WriteValue(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWRITER_WRITEVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteStartElement_1(::System::String* FBB7F30DDE54DC56, ::System::String* B7F66932B715F69C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWRITER_WRITESTARTELEMENT_1_OFFSET))(this, FBB7F30DDE54DC56, B7F66932B715F69C);
		}

		::System::Void WriteElementString_1(::System::String* FBB7F30DDE54DC56, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWRITER_WRITEELEMENTSTRING_1_OFFSET))(this, FBB7F30DDE54DC56, E195662459BB85EA);
		}

		static ::System::Xml::XmlWriter* Create(::System::IO::TextWriter* F846B53F2831829D, ::System::Xml::XmlWriterSettings* A2EE92131F221271)
		{
			return ((::System::Xml::XmlWriter*(*)(::System::IO::TextWriter*, ::System::Xml::XmlWriterSettings*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWRITER_CREATE_OFFSET))(F846B53F2831829D, A2EE92131F221271);
		}

		::System::Void Close()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWRITER_CLOSE_OFFSET))(this);
		}

		::System::Void WriteAttributeString_1(::System::String* FBB7F30DDE54DC56, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWRITER_WRITEATTRIBUTESTRING_1_OFFSET))(this, FBB7F30DDE54DC56, E195662459BB85EA);
		}

		::System::Void WriteAttributeString_2(::System::String* FBB7F30DDE54DC56, ::System::String* B7F66932B715F69C, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWRITER_WRITEATTRIBUTESTRING_2_OFFSET))(this, FBB7F30DDE54DC56, B7F66932B715F69C, E195662459BB85EA);
		}

		::System::Void WriteBinHex(::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Int32 A49D34EC4D431153, ::System::Int32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWRITER_WRITEBINHEX_OFFSET))(this, BB05D173188559F3, A49D34EC4D431153, A8641AFB2F850245);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWRITER_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		static ::System::Xml::XmlWriter* Create_1(::System::IO::Stream* F846B53F2831829D, ::System::Xml::XmlWriterSettings* A2EE92131F221271)
		{
			return ((::System::Xml::XmlWriter*(*)(::System::IO::Stream*, ::System::Xml::XmlWriterSettings*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLWRITER_CREATE_1_OFFSET))(F846B53F2831829D, A2EE92131F221271);
		}
	};
}
