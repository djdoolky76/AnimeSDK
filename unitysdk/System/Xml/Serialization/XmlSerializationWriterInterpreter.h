#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Serialization/SerializationFormat.h"
#include "unitysdk/System/Xml/Serialization/XmlSerializationWriter.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Text { class StringBuilder; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Serialization { class ClassMap; }
namespace System::Xml::Serialization { class ListMap; }
namespace System::Xml::Serialization { class TypeData; }
namespace System::Xml::Serialization { class XmlMapping; }
namespace System::Xml::Serialization { class XmlMembersMapping; }
namespace System::Xml::Serialization { class XmlTypeMapElementInfo; }
namespace System::Xml::Serialization { class XmlTypeMapMember; }
namespace System::Xml::Serialization { class XmlTypeMapMemberAnyElement; }
namespace System::Xml::Serialization { class XmlTypeMapping; }

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETENUMXMLVALUE_OFFSET UNITYSDK_OFFSET(0x14894980)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETLISTCOUNT_OFFSET UNITYSDK_OFFSET(0x14895BB0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETMEMBERVALUE_OFFSET UNITYSDK_OFFSET(0x14896C40)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETSTRINGVALUE_OFFSET UNITYSDK_OFFSET(0x14893BE0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_IMPLICITCONVERT_OFFSET UNITYSDK_OFFSET(0x148966A0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_INITCALLBACKS_OFFSET UNITYSDK_OFFSET(0x14896CE0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_MEMBERHASVALUE_OFFSET UNITYSDK_OFFSET(0x14897150)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEANYELEMENTCONTENT_OFFSET UNITYSDK_OFFSET(0x148960C0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEATTRIBUTEMEMBERS_OFFSET UNITYSDK_OFFSET(0x14894DD0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEELEMENTMEMBERS_OFFSET UNITYSDK_OFFSET(0x148955E0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEENUMELEMENT_OFFSET UNITYSDK_OFFSET(0x14895E70)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITELISTCONTENT_OFFSET UNITYSDK_OFFSET(0x14893DC0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITELISTELEMENT_OFFSET UNITYSDK_OFFSET(0x148969E0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEMEMBERELEMENT_OFFSET UNITYSDK_OFFSET(0x14897370)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEMEMBERS_OFFSET UNITYSDK_OFFSET(0x14894D90)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEMESSAGE_OFFSET UNITYSDK_OFFSET(0x148982C0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECTELEMENTATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14898510)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECTELEMENTELEMENTS_OFFSET UNITYSDK_OFFSET(0x148970C0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECTELEMENT_OFFSET UNITYSDK_OFFSET(0x14898FA0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECT_OFFSET UNITYSDK_OFFSET(0x148985A0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEPRIMITIVEELEMENT_OFFSET UNITYSDK_OFFSET(0x148990B0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEPRIMITIVEVALUEENCODED_OFFSET UNITYSDK_OFFSET(0x14895EB0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEPRIMITIVEVALUELITERAL_OFFSET UNITYSDK_OFFSET(0x148980B0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEROOT_OFFSET UNITYSDK_OFFSET(0x14898DA0)
#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14898030)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int XmlSerializationWriterInterpreter_TypeDefinitionIndex = 50849;

	class XmlSerializationWriterInterpreter : public ::System::Xml::Serialization::XmlSerializationWriter
	{
	public:
		::System::Xml::Serialization::XmlMapping* _typeMap; // 0x48
		::System::Xml::Serialization::SerializationFormat _format; // 0x50

		::System::Void _ctor(::System::Xml::Serialization::XmlMapping* F2AF16F3C4A86914)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlMapping*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER__CTOR_OFFSET))(this, F2AF16F3C4A86914);
		}

		::System::String* GetStringValue(::System::Xml::Serialization::XmlTypeMapping* F2AF16F3C4A86914, ::System::Xml::Serialization::TypeData* F001312809ED3B48, ::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Xml::Serialization::TypeData*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETSTRINGVALUE_OFFSET))(this, F2AF16F3C4A86914, F001312809ED3B48, E195662459BB85EA);
		}

		::System::String* GetEnumXmlValue(::System::Xml::Serialization::XmlTypeMapping* F2AF16F3C4A86914, ::System::Object* EC4DC4C8A2EBB17F)
		{
			return ((::System::String*(*)(::PVOID, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETENUMXMLVALUE_OFFSET))(this, F2AF16F3C4A86914, EC4DC4C8A2EBB17F);
		}

		::System::Void WriteMembers(::System::Xml::Serialization::ClassMap* EF30CD605774051C, ::System::Object* EC4DC4C8A2EBB17F, ::System::Boolean B63680912B053D2A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::ClassMap*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEMEMBERS_OFFSET))(this, EF30CD605774051C, EC4DC4C8A2EBB17F, B63680912B053D2A);
		}

		::System::Int32 GetListCount(::System::Xml::Serialization::TypeData* B3C24060F186EFF1, ::System::Object* EC4DC4C8A2EBB17F)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Xml::Serialization::TypeData*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETLISTCOUNT_OFFSET))(this, B3C24060F186EFF1, EC4DC4C8A2EBB17F);
		}

		::System::Void WriteEnumElement(::System::Xml::Serialization::XmlTypeMapping* F2AF16F3C4A86914, ::System::Object* EC4DC4C8A2EBB17F, ::System::String* BB67C19784D6F00E, ::System::String* F8B9A4BC1622705B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Object*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEENUMELEMENT_OFFSET))(this, F2AF16F3C4A86914, EC4DC4C8A2EBB17F, BB67C19784D6F00E, F8B9A4BC1622705B);
		}

		::System::Void WritePrimitiveValueEncoded(::System::Object* FB9D83BD61510D14, ::System::String* E72BDBB74FF9E4A2, ::System::String* B7F66932B715F69C, ::System::Xml::XmlQualifiedName* B3DEF140524724D3, ::System::Xml::Serialization::XmlTypeMapping* B2CB382C00DC0AC9, ::System::Xml::Serialization::TypeData* B857022F4613D3C2, ::System::Boolean FECE5D1C120B75C5, ::System::Boolean A422F3A1095DB7F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::String*, ::System::String*, ::System::Xml::XmlQualifiedName*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Xml::Serialization::TypeData*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEPRIMITIVEVALUEENCODED_OFFSET))(this, FB9D83BD61510D14, E72BDBB74FF9E4A2, B7F66932B715F69C, B3DEF140524724D3, B2CB382C00DC0AC9, B857022F4613D3C2, FECE5D1C120B75C5, A422F3A1095DB7F3);
		}

		::System::Void WriteAnyElementContent(::System::Xml::Serialization::XmlTypeMapMemberAnyElement* E5FB7B2459A7C620, ::System::Object* FB9D83BD61510D14)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlTypeMapMemberAnyElement*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEANYELEMENTCONTENT_OFFSET))(this, E5FB7B2459A7C620, FB9D83BD61510D14);
		}

		static ::System::Object* ImplicitConvert(::System::Object* E6305A864FEE47A4, ::System::Type* F001312809ED3B48)
		{
			return ((::System::Object*(*)(::System::Object*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_IMPLICITCONVERT_OFFSET))(E6305A864FEE47A4, F001312809ED3B48);
		}

		::System::Void WriteListElement(::System::Xml::Serialization::XmlTypeMapping* F2AF16F3C4A86914, ::System::Object* EC4DC4C8A2EBB17F, ::System::String* BB67C19784D6F00E, ::System::String* F8B9A4BC1622705B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Object*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITELISTELEMENT_OFFSET))(this, F2AF16F3C4A86914, EC4DC4C8A2EBB17F, BB67C19784D6F00E, F8B9A4BC1622705B);
		}

		::System::Object* GetMemberValue(::System::Xml::Serialization::XmlTypeMapMember* E5FB7B2459A7C620, ::System::Object* EC4DC4C8A2EBB17F, ::System::Boolean B63680912B053D2A)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Xml::Serialization::XmlTypeMapMember*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_GETMEMBERVALUE_OFFSET))(this, E5FB7B2459A7C620, EC4DC4C8A2EBB17F, B63680912B053D2A);
		}

		::System::Void InitCallbacks()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_INITCALLBACKS_OFFSET))(this);
		}

		::System::Void WriteObjectElementElements(::System::Xml::Serialization::XmlTypeMapping* F2AF16F3C4A86914, ::System::Object* EC4DC4C8A2EBB17F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECTELEMENTELEMENTS_OFFSET))(this, F2AF16F3C4A86914, EC4DC4C8A2EBB17F);
		}

		::System::Void WriteElementMembers(::System::Xml::Serialization::ClassMap* EF30CD605774051C, ::System::Object* EC4DC4C8A2EBB17F, ::System::Boolean B63680912B053D2A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::ClassMap*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEELEMENTMEMBERS_OFFSET))(this, EF30CD605774051C, EC4DC4C8A2EBB17F, B63680912B053D2A);
		}

		::System::Void WriteMemberElement(::System::Xml::Serialization::XmlTypeMapElementInfo* AAEFF966B5181642, ::System::Object* FB9D83BD61510D14)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlTypeMapElementInfo*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEMEMBERELEMENT_OFFSET))(this, AAEFF966B5181642, FB9D83BD61510D14);
		}

		::System::Void WriteMessage(::System::Xml::Serialization::XmlMembersMapping* FBC099F80B9C9728, ::Il2CppArray<::System::Object*>* ADEAA7EFA6EC9F9F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlMembersMapping*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEMESSAGE_OFFSET))(this, FBC099F80B9C9728, ADEAA7EFA6EC9F9F);
		}

		::System::Void WriteObjectElementAttributes(::System::Xml::Serialization::XmlTypeMapping* F2AF16F3C4A86914, ::System::Object* EC4DC4C8A2EBB17F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECTELEMENTATTRIBUTES_OFFSET))(this, F2AF16F3C4A86914, EC4DC4C8A2EBB17F);
		}

		::System::Void WriteListContent(::System::Object* B870C43B1E295F4F, ::System::Xml::Serialization::TypeData* B3C24060F186EFF1, ::System::Xml::Serialization::ListMap* EF30CD605774051C, ::System::Object* EC4DC4C8A2EBB17F, ::System::Text::StringBuilder* AF7CE7B2509C5A6A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::ListMap*, ::System::Object*, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITELISTCONTENT_OFFSET))(this, B870C43B1E295F4F, B3C24060F186EFF1, EF30CD605774051C, EC4DC4C8A2EBB17F, AF7CE7B2509C5A6A);
		}

		::System::Boolean MemberHasValue(::System::Xml::Serialization::XmlTypeMapMember* E5FB7B2459A7C620, ::System::Object* EC4DC4C8A2EBB17F, ::System::Boolean B63680912B053D2A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Serialization::XmlTypeMapMember*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_MEMBERHASVALUE_OFFSET))(this, E5FB7B2459A7C620, EC4DC4C8A2EBB17F, B63680912B053D2A);
		}

		::System::Void WritePrimitiveValueLiteral(::System::Object* FB9D83BD61510D14, ::System::String* E72BDBB74FF9E4A2, ::System::String* B7F66932B715F69C, ::System::Xml::Serialization::XmlTypeMapping* B2CB382C00DC0AC9, ::System::Xml::Serialization::TypeData* B857022F4613D3C2, ::System::Boolean FECE5D1C120B75C5, ::System::Boolean A422F3A1095DB7F3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::String*, ::System::String*, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Xml::Serialization::TypeData*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEPRIMITIVEVALUELITERAL_OFFSET))(this, FB9D83BD61510D14, E72BDBB74FF9E4A2, B7F66932B715F69C, B2CB382C00DC0AC9, B857022F4613D3C2, FECE5D1C120B75C5, A422F3A1095DB7F3);
		}

		::System::Void WriteObject(::System::Xml::Serialization::XmlTypeMapping* F2AF16F3C4A86914, ::System::Object* EC4DC4C8A2EBB17F, ::System::String* BB67C19784D6F00E, ::System::String* F8B9A4BC1622705B, ::System::Boolean A422F3A1095DB7F3, ::System::Boolean EFE212CB9A81AF82, ::System::Boolean BAE3AF904CD3B360)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Object*, ::System::String*, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECT_OFFSET))(this, F2AF16F3C4A86914, EC4DC4C8A2EBB17F, BB67C19784D6F00E, F8B9A4BC1622705B, A422F3A1095DB7F3, EFE212CB9A81AF82, BAE3AF904CD3B360);
		}

		::System::Void WriteRoot(::System::Object* EC4DC4C8A2EBB17F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEROOT_OFFSET))(this, EC4DC4C8A2EBB17F);
		}

		::System::Void WriteAttributeMembers(::System::Xml::Serialization::ClassMap* EF30CD605774051C, ::System::Object* EC4DC4C8A2EBB17F, ::System::Boolean B63680912B053D2A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::ClassMap*, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEATTRIBUTEMEMBERS_OFFSET))(this, EF30CD605774051C, EC4DC4C8A2EBB17F, B63680912B053D2A);
		}

		::System::Void WriteObjectElement(::System::Xml::Serialization::XmlTypeMapping* F2AF16F3C4A86914, ::System::Object* EC4DC4C8A2EBB17F, ::System::String* BB67C19784D6F00E, ::System::String* F8B9A4BC1622705B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Object*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEOBJECTELEMENT_OFFSET))(this, F2AF16F3C4A86914, EC4DC4C8A2EBB17F, BB67C19784D6F00E, F8B9A4BC1622705B);
		}

		::System::Void WritePrimitiveElement(::System::Xml::Serialization::XmlTypeMapping* F2AF16F3C4A86914, ::System::Object* EC4DC4C8A2EBB17F, ::System::String* BB67C19784D6F00E, ::System::String* F8B9A4BC1622705B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Object*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZATIONWRITERINTERPRETER_WRITEPRIMITIVEELEMENT_OFFSET))(this, F2AF16F3C4A86914, EC4DC4C8A2EBB17F, BB67C19784D6F00E, F8B9A4BC1622705B);
		}
	};
}
