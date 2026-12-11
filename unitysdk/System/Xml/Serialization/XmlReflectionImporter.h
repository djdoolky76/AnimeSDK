#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class ArrayList; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Xml::Serialization { class ReflectionHelper; }
namespace System::Xml::Serialization { class TypeData; }
namespace System::Xml::Serialization { class XmlAttributeOverrides; }
namespace System::Xml::Serialization { class XmlAttributes; }
namespace System::Xml::Serialization { class XmlReflectionMember; }
namespace System::Xml::Serialization { class XmlRootAttribute; }
namespace System::Xml::Serialization { class XmlTypeMapElementInfoList; }
namespace System::Xml::Serialization { class XmlTypeMapMember; }
namespace System::Xml::Serialization { class XmlTypeMapMemberElement; }
namespace System::Xml::Serialization { class XmlTypeMapping; }

#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CANBENULL_OFFSET UNITYSDK_OFFSET(0x148E1F20)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CREATEMAPMEMBER_OFFSET UNITYSDK_OFFSET(0x148DF420)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CREATETYPEMAPPING_OFFSET UNITYSDK_OFFSET(0x148E2250)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_GETDEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x148E1D90)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_GETREFLECTIONMEMBERS_OFFSET UNITYSDK_OFFSET(0x148E5C70)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_GETTYPENAMESPACE_OFFSET UNITYSDK_OFFSET(0x148E2140)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTANYELEMENTINFO_OFFSET UNITYSDK_OFFSET(0x148E0150)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTCLASSMAPPING_1_OFFSET UNITYSDK_OFFSET(0x148E3770)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTCLASSMAPPING_OFFSET UNITYSDK_OFFSET(0x148E36D0)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTELEMENTINFO_OFFSET UNITYSDK_OFFSET(0x148E09E0)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTENUMMAPPING_OFFSET UNITYSDK_OFFSET(0x148E2C30)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTINCLUDEDTYPES_OFFSET UNITYSDK_OFFSET(0x148E3220)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTLISTMAPPING_1_OFFSET UNITYSDK_OFFSET(0x148E1CF0)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTLISTMAPPING_OFFSET UNITYSDK_OFFSET(0x148E49C0)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTPRIMITIVEMAPPING_OFFSET UNITYSDK_OFFSET(0x148E75C0)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTEXTELEMENTINFO_OFFSET UNITYSDK_OFFSET(0x148E2870)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_1_OFFSET UNITYSDK_OFFSET(0x148E7520)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_2_OFFSET UNITYSDK_OFFSET(0x148E30F0)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_3_OFFSET UNITYSDK_OFFSET(0x148E3320)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_OFFSET UNITYSDK_OFFSET(0x148E0880)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTXMLNODEMAPPING_OFFSET UNITYSDK_OFFSET(0x148E2000)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTXMLSERIALIZABLEMAPPING_OFFSET UNITYSDK_OFFSET(0x148E3100)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_INCLUDETYPE_OFFSET UNITYSDK_OFFSET(0x148E7670)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_REGISTERDERIVEDMAP_OFFSET UNITYSDK_OFFSET(0x148E2770)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x148E2BE0)
#define SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER__CTOR_OFFSET UNITYSDK_OFFSET(0x148E5A60)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int XmlReflectionImporter_TypeDefinitionIndex = 51006;

	class XmlReflectionImporter : public ::System::Object
	{
	public:
		static ::System::String** StaticGet_errSimple2()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(XmlReflectionImporter_TypeDefinitionIndex)->GetStaticField(0x268D0, 2);
		}
		static ::System::String** StaticGet_errSimple()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(XmlReflectionImporter_TypeDefinitionIndex)->GetStaticField(0x268D8, 2);
		}
		::System::Xml::Serialization::ReflectionHelper* helper; // 0x10
		::System::Xml::Serialization::XmlAttributeOverrides* attributeOverrides; // 0x18
		::System::String* initialDefaultNamespace; // 0x20
		::System::Collections::ArrayList* includedTypes; // 0x28
		::System::Collections::ArrayList* relatedMaps; // 0x30
		::System::Boolean allowPrivateTypes; // 0x38
		::System::Byte _padding0[0x3];
		::System::Int32 arrayChoiceCount; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Xml::Serialization::XmlAttributeOverrides* B973BBC6B24A3B0C, ::System::String* F3CDE19F2D07FCBA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlAttributeOverrides*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER__CTOR_OFFSET))(this, B973BBC6B24A3B0C, F3CDE19F2D07FCBA);
		}

		::System::Xml::Serialization::XmlTypeMapMember* CreateMapMember(::System::Type* AD510888E13A43E9, ::System::Xml::Serialization::XmlReflectionMember* F8EEADF46F13A388, ::System::String* F3CDE19F2D07FCBA)
		{
			return ((::System::Xml::Serialization::XmlTypeMapMember*(*)(::PVOID, ::System::Type*, ::System::Xml::Serialization::XmlReflectionMember*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CREATEMAPMEMBER_OFFSET))(this, AD510888E13A43E9, F8EEADF46F13A388, F3CDE19F2D07FCBA);
		}

		::System::Boolean CanBeNull(::System::Xml::Serialization::TypeData* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Serialization::TypeData*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CANBENULL_OFFSET))(this, F001312809ED3B48);
		}

		::System::Xml::Serialization::XmlTypeMapping* ImportXmlNodeMapping(::System::Xml::Serialization::TypeData* B857022F4613D3C2, ::System::Xml::Serialization::XmlRootAttribute* BC540AF61DCC47B7, ::System::String* F3CDE19F2D07FCBA)
		{
			return ((::System::Xml::Serialization::XmlTypeMapping*(*)(::PVOID, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTXMLNODEMAPPING_OFFSET))(this, B857022F4613D3C2, BC540AF61DCC47B7, F3CDE19F2D07FCBA);
		}

		::System::Void ImportTextElementInfo(::System::Xml::Serialization::XmlTypeMapElementInfoList* E35136D3F9C59332, ::System::Type* F2C49F3BACA11181, ::System::Xml::Serialization::XmlTypeMapMemberElement* E5FB7B2459A7C620, ::System::Xml::Serialization::XmlAttributes* B88AA1A0EE4F7F9E, ::System::String* F3CDE19F2D07FCBA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlTypeMapElementInfoList*, ::System::Type*, ::System::Xml::Serialization::XmlTypeMapMemberElement*, ::System::Xml::Serialization::XmlAttributes*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTEXTELEMENTINFO_OFFSET))(this, E35136D3F9C59332, F2C49F3BACA11181, E5FB7B2459A7C620, B88AA1A0EE4F7F9E, F3CDE19F2D07FCBA);
		}

		::System::Xml::Serialization::XmlTypeMapping* ImportEnumMapping(::System::Xml::Serialization::TypeData* B857022F4613D3C2, ::System::Xml::Serialization::XmlRootAttribute* BC540AF61DCC47B7, ::System::String* F3CDE19F2D07FCBA)
		{
			return ((::System::Xml::Serialization::XmlTypeMapping*(*)(::PVOID, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTENUMMAPPING_OFFSET))(this, B857022F4613D3C2, BC540AF61DCC47B7, F3CDE19F2D07FCBA);
		}

		::System::Xml::Serialization::XmlTypeMapping* ImportXmlSerializableMapping(::System::Xml::Serialization::TypeData* B857022F4613D3C2, ::System::Xml::Serialization::XmlRootAttribute* BC540AF61DCC47B7, ::System::String* F3CDE19F2D07FCBA)
		{
			return ((::System::Xml::Serialization::XmlTypeMapping*(*)(::PVOID, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTXMLSERIALIZABLEMAPPING_OFFSET))(this, B857022F4613D3C2, BC540AF61DCC47B7, F3CDE19F2D07FCBA);
		}

		::System::Xml::Serialization::XmlTypeMapElementInfoList* ImportAnyElementInfo(::System::String* F3CDE19F2D07FCBA, ::System::Xml::Serialization::XmlReflectionMember* F8EEADF46F13A388, ::System::Xml::Serialization::XmlTypeMapMemberElement* E5FB7B2459A7C620, ::System::Xml::Serialization::XmlAttributes* B88AA1A0EE4F7F9E)
		{
			return ((::System::Xml::Serialization::XmlTypeMapElementInfoList*(*)(::PVOID, ::System::String*, ::System::Xml::Serialization::XmlReflectionMember*, ::System::Xml::Serialization::XmlTypeMapMemberElement*, ::System::Xml::Serialization::XmlAttributes*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTANYELEMENTINFO_OFFSET))(this, F3CDE19F2D07FCBA, F8EEADF46F13A388, E5FB7B2459A7C620, B88AA1A0EE4F7F9E);
		}

		::System::Void ImportIncludedTypes(::System::Type* F001312809ED3B48, ::System::String* F3CDE19F2D07FCBA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTINCLUDEDTYPES_OFFSET))(this, F001312809ED3B48, F3CDE19F2D07FCBA);
		}

		::System::Xml::Serialization::XmlTypeMapping* ImportTypeMapping(::System::Type* F001312809ED3B48, ::System::Xml::Serialization::XmlRootAttribute* BC540AF61DCC47B7, ::System::String* F3CDE19F2D07FCBA)
		{
			return ((::System::Xml::Serialization::XmlTypeMapping*(*)(::PVOID, ::System::Type*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_OFFSET))(this, F001312809ED3B48, BC540AF61DCC47B7, F3CDE19F2D07FCBA);
		}

		::System::Void RegisterDerivedMap(::System::Xml::Serialization::XmlTypeMapping* EF30CD605774051C, ::System::Xml::Serialization::XmlTypeMapping* A99512B8869EB4CE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlTypeMapping*, ::System::Xml::Serialization::XmlTypeMapping*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_REGISTERDERIVEDMAP_OFFSET))(this, EF30CD605774051C, A99512B8869EB4CE);
		}

		::System::String* GetTypeNamespace(::System::Xml::Serialization::TypeData* B857022F4613D3C2, ::System::Xml::Serialization::XmlRootAttribute* BC540AF61DCC47B7, ::System::String* F3CDE19F2D07FCBA)
		{
			return ((::System::String*(*)(::PVOID, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_GETTYPENAMESPACE_OFFSET))(this, B857022F4613D3C2, BC540AF61DCC47B7, F3CDE19F2D07FCBA);
		}

		::System::Xml::Serialization::XmlTypeMapping* ImportClassMapping(::System::Type* F001312809ED3B48, ::System::Xml::Serialization::XmlRootAttribute* BC540AF61DCC47B7, ::System::String* F3CDE19F2D07FCBA, ::System::Boolean B5F248E14EB872D6)
		{
			return ((::System::Xml::Serialization::XmlTypeMapping*(*)(::PVOID, ::System::Type*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTCLASSMAPPING_OFFSET))(this, F001312809ED3B48, BC540AF61DCC47B7, F3CDE19F2D07FCBA, B5F248E14EB872D6);
		}

		::System::Object* GetDefaultValue(::System::Xml::Serialization::TypeData* B857022F4613D3C2, ::System::Object* B4A7C8BA7EECA1DB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Xml::Serialization::TypeData*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_GETDEFAULTVALUE_OFFSET))(this, B857022F4613D3C2, B4A7C8BA7EECA1DB);
		}

		::System::Xml::Serialization::XmlTypeMapping* ImportListMapping(::System::Xml::Serialization::TypeData* B857022F4613D3C2, ::System::Xml::Serialization::XmlRootAttribute* BC540AF61DCC47B7, ::System::String* F3CDE19F2D07FCBA, ::System::Xml::Serialization::XmlAttributes* B88AA1A0EE4F7F9E, ::System::Int32 E301304F3C85A8F4)
		{
			return ((::System::Xml::Serialization::XmlTypeMapping*(*)(::PVOID, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::Xml::Serialization::XmlAttributes*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTLISTMAPPING_OFFSET))(this, B857022F4613D3C2, BC540AF61DCC47B7, F3CDE19F2D07FCBA, B88AA1A0EE4F7F9E, E301304F3C85A8F4);
		}

		::System::Xml::Serialization::XmlTypeMapping* CreateTypeMapping(::System::Xml::Serialization::TypeData* B857022F4613D3C2, ::System::Xml::Serialization::XmlRootAttribute* BC540AF61DCC47B7, ::System::String* E541F68EE012E078, ::System::String* F3CDE19F2D07FCBA)
		{
			return ((::System::Xml::Serialization::XmlTypeMapping*(*)(::PVOID, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_CREATETYPEMAPPING_OFFSET))(this, B857022F4613D3C2, BC540AF61DCC47B7, E541F68EE012E078, F3CDE19F2D07FCBA);
		}

		::System::Xml::Serialization::XmlTypeMapping* ImportClassMapping_1(::System::Xml::Serialization::TypeData* B857022F4613D3C2, ::System::Xml::Serialization::XmlRootAttribute* BC540AF61DCC47B7, ::System::String* F3CDE19F2D07FCBA, ::System::Boolean B5F248E14EB872D6)
		{
			return ((::System::Xml::Serialization::XmlTypeMapping*(*)(::PVOID, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTCLASSMAPPING_1_OFFSET))(this, B857022F4613D3C2, BC540AF61DCC47B7, F3CDE19F2D07FCBA, B5F248E14EB872D6);
		}

		::System::Xml::Serialization::XmlTypeMapping* ImportListMapping_1(::System::Type* F001312809ED3B48, ::System::Xml::Serialization::XmlRootAttribute* BC540AF61DCC47B7, ::System::String* F3CDE19F2D07FCBA, ::System::Xml::Serialization::XmlAttributes* B88AA1A0EE4F7F9E, ::System::Int32 E301304F3C85A8F4)
		{
			return ((::System::Xml::Serialization::XmlTypeMapping*(*)(::PVOID, ::System::Type*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::Xml::Serialization::XmlAttributes*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTLISTMAPPING_1_OFFSET))(this, F001312809ED3B48, BC540AF61DCC47B7, F3CDE19F2D07FCBA, B88AA1A0EE4F7F9E, E301304F3C85A8F4);
		}

		::System::Xml::Serialization::XmlTypeMapping* ImportTypeMapping_1(::System::Type* F001312809ED3B48, ::System::String* F3CDE19F2D07FCBA)
		{
			return ((::System::Xml::Serialization::XmlTypeMapping*(*)(::PVOID, ::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_1_OFFSET))(this, F001312809ED3B48, F3CDE19F2D07FCBA);
		}

		::System::Collections::Generic::List_1<::System::Xml::Serialization::XmlReflectionMember*>* GetReflectionMembers(::System::Type* F001312809ED3B48)
		{
			return ((::System::Collections::Generic::List_1<::System::Xml::Serialization::XmlReflectionMember*>*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_GETREFLECTIONMEMBERS_OFFSET))(this, F001312809ED3B48);
		}

		::System::Xml::Serialization::XmlTypeMapElementInfoList* ImportElementInfo(::System::Type* BB5ABB7216969621, ::System::String* BBA9F1293CBD3933, ::System::String* F3CDE19F2D07FCBA, ::System::Type* F2C49F3BACA11181, ::System::Xml::Serialization::XmlTypeMapMemberElement* E5FB7B2459A7C620, ::System::Xml::Serialization::XmlAttributes* B88AA1A0EE4F7F9E)
		{
			return ((::System::Xml::Serialization::XmlTypeMapElementInfoList*(*)(::PVOID, ::System::Type*, ::System::String*, ::System::String*, ::System::Type*, ::System::Xml::Serialization::XmlTypeMapMemberElement*, ::System::Xml::Serialization::XmlAttributes*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTELEMENTINFO_OFFSET))(this, BB5ABB7216969621, BBA9F1293CBD3933, F3CDE19F2D07FCBA, F2C49F3BACA11181, E5FB7B2459A7C620, B88AA1A0EE4F7F9E);
		}

		::System::Xml::Serialization::XmlTypeMapping* ImportTypeMapping_2(::System::Type* F001312809ED3B48)
		{
			return ((::System::Xml::Serialization::XmlTypeMapping*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_2_OFFSET))(this, F001312809ED3B48);
		}

		::System::Xml::Serialization::XmlTypeMapping* ImportPrimitiveMapping(::System::Xml::Serialization::TypeData* B857022F4613D3C2, ::System::Xml::Serialization::XmlRootAttribute* BC540AF61DCC47B7, ::System::String* F3CDE19F2D07FCBA)
		{
			return ((::System::Xml::Serialization::XmlTypeMapping*(*)(::PVOID, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTPRIMITIVEMAPPING_OFFSET))(this, B857022F4613D3C2, BC540AF61DCC47B7, F3CDE19F2D07FCBA);
		}

		::System::Void IncludeType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_INCLUDETYPE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Xml::Serialization::XmlTypeMapping* ImportTypeMapping_3(::System::Xml::Serialization::TypeData* B857022F4613D3C2, ::System::Xml::Serialization::XmlRootAttribute* BC540AF61DCC47B7, ::System::String* F3CDE19F2D07FCBA)
		{
			return ((::System::Xml::Serialization::XmlTypeMapping*(*)(::PVOID, ::System::Xml::Serialization::TypeData*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLREFLECTIONIMPORTER_IMPORTTYPEMAPPING_3_OFFSET))(this, B857022F4613D3C2, BC540AF61DCC47B7, F3CDE19F2D07FCBA);
		}
	};
}
