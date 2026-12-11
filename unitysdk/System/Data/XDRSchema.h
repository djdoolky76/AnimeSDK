#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/XMLSchema.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class ArrayList; }
namespace System::Data { class DataSet; }
namespace System::Data { class DataTable; }
namespace System::Data { class XDRSchema_NameType; }
namespace System::Xml { class XmlElement; }

#define SYSTEM_DATA_XDRSCHEMA_FINDNAMETYPE_OFFSET UNITYSDK_OFFSET(0x1468D120)
#define SYSTEM_DATA_XDRSCHEMA_FINDTYPENODE_OFFSET UNITYSDK_OFFSET(0x1468D8E0)
#define SYSTEM_DATA_XDRSCHEMA_GETINSTANCENAME_OFFSET UNITYSDK_OFFSET(0x1468D240)
#define SYSTEM_DATA_XDRSCHEMA_GETMINMAX_1_OFFSET UNITYSDK_OFFSET(0x1468D400)
#define SYSTEM_DATA_XDRSCHEMA_GETMINMAX_OFFSET UNITYSDK_OFFSET(0x1468D3E0)
#define SYSTEM_DATA_XDRSCHEMA_HANDLECOLUMN_OFFSET UNITYSDK_OFFSET(0x1468F2E0)
#define SYSTEM_DATA_XDRSCHEMA_HANDLETABLE_OFFSET UNITYSDK_OFFSET(0x1468DC50)
#define SYSTEM_DATA_XDRSCHEMA_HANDLETYPENODE_OFFSET UNITYSDK_OFFSET(0x14690F40)
#define SYSTEM_DATA_XDRSCHEMA_INSTANTIATESIMPLETABLE_OFFSET UNITYSDK_OFFSET(0x1468DDA0)
#define SYSTEM_DATA_XDRSCHEMA_INSTANTIATETABLE_OFFSET UNITYSDK_OFFSET(0x1468E110)
#define SYSTEM_DATA_XDRSCHEMA_ISTEXTONLYCONTENT_OFFSET UNITYSDK_OFFSET(0x146911D0)
#define SYSTEM_DATA_XDRSCHEMA_ISXDRFIELD_OFFSET UNITYSDK_OFFSET(0x1468DFF0)
#define SYSTEM_DATA_XDRSCHEMA_LOADSCHEMA_OFFSET UNITYSDK_OFFSET(0x14691520)
#define SYSTEM_DATA_XDRSCHEMA_PARSEDATATYPE_OFFSET UNITYSDK_OFFSET(0x14690020)
#define SYSTEM_DATA_XDRSCHEMA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1468E7B0)
#define SYSTEM_DATA_XDRSCHEMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1468DC30)

namespace System::Data
{
	inline static constexpr unsigned int XDRSchema_TypeDefinitionIndex = 53902;

	class XDRSchema : public ::System::Data::XMLSchema
	{
	public:
		static ::System::Data::XDRSchema_NameType** StaticGet_s_enumerationNameType()
		{
			return (::System::Data::XDRSchema_NameType**)Il2CppClass::FromTypeDefinitionIndex(XDRSchema_TypeDefinitionIndex)->GetStaticField(0x25C68, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_s_mapNameTypeXdr()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XDRSchema_TypeDefinitionIndex)->GetStaticField(0x25C70, 2);
		}
		static ::Il2CppArray<::System::Char>** StaticGet_s_colonArray()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(XDRSchema_TypeDefinitionIndex)->GetStaticField(0x25C78, 2);
		}
		::System::Data::DataSet* _ds; // 0x10
		::System::Xml::XmlElement* _schemaRoot; // 0x18
		::System::String* _schemaUri; // 0x20
		::System::String* _schemaName; // 0x28

		::System::Void _ctor(::System::Data::DataSet* A3CF73833B3A3454, ::System::Boolean F1D604084612B970)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA__CTOR_OFFSET))(this, A3CF73833B3A3454, F1D604084612B970);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA__CCTOR_OFFSET))();
		}

		static ::System::Data::XDRSchema_NameType* FindNameType(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Data::XDRSchema_NameType*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA_FINDNAMETYPE_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::String* GetInstanceName(::System::Xml::XmlElement* B689296A1EA608B3)
		{
			return ((::System::String*(*)(::PVOID, ::System::Xml::XmlElement*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA_GETINSTANCENAME_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void GetMinMax(::System::Xml::XmlElement* FE142BF354240FD7, ::System::Int32& BFA402E1A46D1D34, ::System::Int32& AD98330D6F56DD9F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlElement*, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA_GETMINMAX_OFFSET))(this, FE142BF354240FD7, BFA402E1A46D1D34, AD98330D6F56DD9F);
		}

		::System::Void GetMinMax_1(::System::Xml::XmlElement* FE142BF354240FD7, ::System::Boolean E1B30CF37AED7034, ::System::Int32& BFA402E1A46D1D34, ::System::Int32& AD98330D6F56DD9F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlElement*, ::System::Boolean, ::System::Int32&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA_GETMINMAX_1_OFFSET))(this, FE142BF354240FD7, E1B30CF37AED7034, BFA402E1A46D1D34, AD98330D6F56DD9F);
		}

		::System::Xml::XmlElement* FindTypeNode(::System::Xml::XmlElement* B689296A1EA608B3)
		{
			return ((::System::Xml::XmlElement*(*)(::PVOID, ::System::Xml::XmlElement*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA_FINDTYPENODE_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Data::DataTable* HandleTable(::System::Xml::XmlElement* B689296A1EA608B3)
		{
			return ((::System::Data::DataTable*(*)(::PVOID, ::System::Xml::XmlElement*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA_HANDLETABLE_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void HandleColumn(::System::Xml::XmlElement* B689296A1EA608B3, ::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlElement*, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA_HANDLECOLUMN_OFFSET))(this, B689296A1EA608B3, BD91A5D348640D30);
		}

		::System::Data::DataTable* InstantiateTable(::System::Data::DataSet* A34F46E6952EC60D, ::System::Xml::XmlElement* B689296A1EA608B3, ::System::Xml::XmlElement* B8FA1030411A04C2)
		{
			return ((::System::Data::DataTable*(*)(::PVOID, ::System::Data::DataSet*, ::System::Xml::XmlElement*, ::System::Xml::XmlElement*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA_INSTANTIATETABLE_OFFSET))(this, A34F46E6952EC60D, B689296A1EA608B3, B8FA1030411A04C2);
		}

		::System::Type* ParseDataType(::System::String* BD42F009B59E4028, ::System::String* FB641FD92FBEEEF5)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA_PARSEDATATYPE_OFFSET))(this, BD42F009B59E4028, FB641FD92FBEEEF5);
		}

		::System::Boolean IsXDRField(::System::Xml::XmlElement* B689296A1EA608B3, ::System::Xml::XmlElement* B8FA1030411A04C2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::XmlElement*, ::System::Xml::XmlElement*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA_ISXDRFIELD_OFFSET))(this, B689296A1EA608B3, B8FA1030411A04C2);
		}

		::System::Void LoadSchema(::System::Xml::XmlElement* E4093DE9FDFB984B, ::System::Data::DataSet* A3CF73833B3A3454)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlElement*, ::System::Data::DataSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA_LOADSCHEMA_OFFSET))(this, E4093DE9FDFB984B, A3CF73833B3A3454);
		}

		::System::Data::DataTable* InstantiateSimpleTable(::System::Data::DataSet* A34F46E6952EC60D, ::System::Xml::XmlElement* B689296A1EA608B3)
		{
			return ((::System::Data::DataTable*(*)(::PVOID, ::System::Data::DataSet*, ::System::Xml::XmlElement*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA_INSTANTIATESIMPLETABLE_OFFSET))(this, A34F46E6952EC60D, B689296A1EA608B3);
		}

		::System::Void HandleTypeNode(::System::Xml::XmlElement* B8FA1030411A04C2, ::System::Data::DataTable* BD91A5D348640D30, ::System::Collections::ArrayList* EE018F5EDEFE6D72)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlElement*, ::System::Data::DataTable*, ::System::Collections::ArrayList*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA_HANDLETYPENODE_OFFSET))(this, B8FA1030411A04C2, BD91A5D348640D30, EE018F5EDEFE6D72);
		}

		::System::Boolean IsTextOnlyContent(::System::Xml::XmlElement* B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::XmlElement*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XDRSCHEMA_ISTEXTONLYCONTENT_OFFSET))(this, B689296A1EA608B3);
		}
	};
}
