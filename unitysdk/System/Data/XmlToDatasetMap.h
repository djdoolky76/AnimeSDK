#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class ArrayList; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataSet; }
namespace System::Data { class DataTable; }
namespace System::Data { class XmlToDatasetMap_TableSchemaInfo; }
namespace System::Data { class XmlToDatasetMap_XmlNodeIdHashtable; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlNode; }
namespace System::Xml { class XmlReader; }

#define SYSTEM_DATA_XMLTODATASETMAP_ADDCOLUMNSCHEMA_1_OFFSET UNITYSDK_OFFSET(0x14761640)
#define SYSTEM_DATA_XMLTODATASETMAP_ADDCOLUMNSCHEMA_OFFSET UNITYSDK_OFFSET(0x1475E740)
#define SYSTEM_DATA_XMLTODATASETMAP_ADDTABLESCHEMA_1_OFFSET UNITYSDK_OFFSET(0x1475E4C0)
#define SYSTEM_DATA_XMLTODATASETMAP_ADDTABLESCHEMA_OFFSET UNITYSDK_OFFSET(0x1475EAB0)
#define SYSTEM_DATA_XMLTODATASETMAP_BUILDIDENTITYMAP_1_OFFSET UNITYSDK_OFFSET(0x14760F00)
#define SYSTEM_DATA_XMLTODATASETMAP_BUILDIDENTITYMAP_2_OFFSET UNITYSDK_OFFSET(0x14760110)
#define SYSTEM_DATA_XMLTODATASETMAP_BUILDIDENTITYMAP_3_OFFSET UNITYSDK_OFFSET(0x1475F390)
#define SYSTEM_DATA_XMLTODATASETMAP_BUILDIDENTITYMAP_OFFSET UNITYSDK_OFFSET(0x1475DDE0)
#define SYSTEM_DATA_XMLTODATASETMAP_GETCOLUMNSCHEMA_1_OFFSET UNITYSDK_OFFSET(0x14761D30)
#define SYSTEM_DATA_XMLTODATASETMAP_GETCOLUMNSCHEMA_OFFSET UNITYSDK_OFFSET(0x1475EF30)
#define SYSTEM_DATA_XMLTODATASETMAP_GETSCHEMAFORNODE_OFFSET UNITYSDK_OFFSET(0x147612D0)
#define SYSTEM_DATA_XMLTODATASETMAP_GETSELFANDDESCENDANTS_OFFSET UNITYSDK_OFFSET(0x14761870)
#define SYSTEM_DATA_XMLTODATASETMAP_GETTABLEFORNODE_OFFSET UNITYSDK_OFFSET(0x14761450)
#define SYSTEM_DATA_XMLTODATASETMAP_HANDLESPECIALCOLUMN_OFFSET UNITYSDK_OFFSET(0x1475E940)
#define SYSTEM_DATA_XMLTODATASETMAP_ISMAPPEDCOLUMN_OFFSET UNITYSDK_OFFSET(0x147225E0)
#define SYSTEM_DATA_XMLTODATASETMAP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1475F380)
#define SYSTEM_DATA_XMLTODATASETMAP__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14760100)
#define SYSTEM_DATA_XMLTODATASETMAP__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14762220)
#define SYSTEM_DATA_XMLTODATASETMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1475EF20)

namespace System::Data
{
	inline static constexpr unsigned int XmlToDatasetMap_TypeDefinitionIndex = 54013;

	class XmlToDatasetMap : public ::System::Object
	{
	public:
		::System::Data::XmlToDatasetMap_TableSchemaInfo* _lastTableSchemaInfo; // 0x10
		::System::Data::XmlToDatasetMap_XmlNodeIdHashtable* _tableSchemaMap; // 0x18

		::System::Void _ctor(::System::Data::DataSet* A34F46E6952EC60D, ::System::Xml::XmlNameTable* E3D75CFDD3920034)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*, ::System::Xml::XmlNameTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP__CTOR_OFFSET))(this, A34F46E6952EC60D, E3D75CFDD3920034);
		}

		::System::Void _ctor_1(::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Data::DataTable* E17C5A367EBCBB9E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNameTable*, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP__CTOR_1_OFFSET))(this, E3D75CFDD3920034, E17C5A367EBCBB9E);
		}

		::System::Void _ctor_2(::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Data::DataSet* A34F46E6952EC60D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNameTable*, ::System::Data::DataSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP__CTOR_2_OFFSET))(this, E3D75CFDD3920034, A34F46E6952EC60D);
		}

		::System::Void _ctor_3(::System::Data::DataTable* E17C5A367EBCBB9E, ::System::Xml::XmlNameTable* E3D75CFDD3920034)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Xml::XmlNameTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP__CTOR_3_OFFSET))(this, E17C5A367EBCBB9E, E3D75CFDD3920034);
		}

		::System::Void BuildIdentityMap(::System::Data::DataSet* A34F46E6952EC60D, ::System::Xml::XmlNameTable* E3D75CFDD3920034)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*, ::System::Xml::XmlNameTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_BUILDIDENTITYMAP_OFFSET))(this, A34F46E6952EC60D, E3D75CFDD3920034);
		}

		::System::Boolean AddColumnSchema(::System::Data::DataColumn* BE7D901A7966487C, ::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Data::XmlToDatasetMap_XmlNodeIdHashtable* B5C46C0D96B38A6D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::DataColumn*, ::System::Xml::XmlNameTable*, ::System::Data::XmlToDatasetMap_XmlNodeIdHashtable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_ADDCOLUMNSCHEMA_OFFSET))(this, BE7D901A7966487C, E3D75CFDD3920034, B5C46C0D96B38A6D);
		}

		::System::Data::XmlToDatasetMap_TableSchemaInfo* AddTableSchema(::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Data::XmlToDatasetMap_TableSchemaInfo*(*)(::PVOID, ::System::Xml::XmlNameTable*, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_ADDTABLESCHEMA_OFFSET))(this, E3D75CFDD3920034, BD91A5D348640D30);
		}

		::System::Object* GetColumnSchema(::System::Xml::XmlNode* B689296A1EA608B3, ::System::Boolean AA24ACCE56258B40)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Xml::XmlNode*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_GETCOLUMNSCHEMA_OFFSET))(this, B689296A1EA608B3, AA24ACCE56258B40);
		}

		::System::Data::XmlToDatasetMap_TableSchemaInfo* AddTableSchema_1(::System::Data::DataTable* BD91A5D348640D30, ::System::Xml::XmlNameTable* E3D75CFDD3920034)
		{
			return ((::System::Data::XmlToDatasetMap_TableSchemaInfo*(*)(::PVOID, ::System::Data::DataTable*, ::System::Xml::XmlNameTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_ADDTABLESCHEMA_1_OFFSET))(this, BD91A5D348640D30, E3D75CFDD3920034);
		}

		::System::Void BuildIdentityMap_1(::System::Data::DataTable* E17C5A367EBCBB9E, ::System::Xml::XmlNameTable* E3D75CFDD3920034)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Xml::XmlNameTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_BUILDIDENTITYMAP_1_OFFSET))(this, E17C5A367EBCBB9E, E3D75CFDD3920034);
		}

		::System::Object* GetSchemaForNode(::System::Xml::XmlNode* B689296A1EA608B3, ::System::Boolean AA24ACCE56258B40)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Xml::XmlNode*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_GETSCHEMAFORNODE_OFFSET))(this, B689296A1EA608B3, AA24ACCE56258B40);
		}

		::System::Void HandleSpecialColumn(::System::Data::DataColumn* BE7D901A7966487C, ::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Data::XmlToDatasetMap_XmlNodeIdHashtable* B5C46C0D96B38A6D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*, ::System::Xml::XmlNameTable*, ::System::Data::XmlToDatasetMap_XmlNodeIdHashtable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_HANDLESPECIALCOLUMN_OFFSET))(this, BE7D901A7966487C, E3D75CFDD3920034, B5C46C0D96B38A6D);
		}

		::System::Data::DataTable* GetTableForNode(::System::Xml::XmlReader* B689296A1EA608B3, ::System::Boolean AA24ACCE56258B40)
		{
			return ((::System::Data::DataTable*(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_GETTABLEFORNODE_OFFSET))(this, B689296A1EA608B3, AA24ACCE56258B40);
		}

		::System::Boolean AddColumnSchema_1(::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Data::DataColumn* BE7D901A7966487C, ::System::Data::XmlToDatasetMap_XmlNodeIdHashtable* B5C46C0D96B38A6D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::XmlNameTable*, ::System::Data::DataColumn*, ::System::Data::XmlToDatasetMap_XmlNodeIdHashtable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_ADDCOLUMNSCHEMA_1_OFFSET))(this, E3D75CFDD3920034, BE7D901A7966487C, B5C46C0D96B38A6D);
		}

		::System::Void BuildIdentityMap_2(::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Data::DataSet* A34F46E6952EC60D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNameTable*, ::System::Data::DataSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_BUILDIDENTITYMAP_2_OFFSET))(this, E3D75CFDD3920034, A34F46E6952EC60D);
		}

		::System::Collections::ArrayList* GetSelfAndDescendants(::System::Data::DataTable* BD42F009B59E4028)
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_GETSELFANDDESCENDANTS_OFFSET))(this, BD42F009B59E4028);
		}

		::System::Void BuildIdentityMap_3(::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Data::DataTable* E17C5A367EBCBB9E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNameTable*, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_BUILDIDENTITYMAP_3_OFFSET))(this, E3D75CFDD3920034, E17C5A367EBCBB9E);
		}

		static ::System::Boolean IsMappedColumn(::System::Data::DataColumn* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_ISMAPPEDCOLUMN_OFFSET))(A9CF98C4ADA39894);
		}

		::System::Object* GetColumnSchema_1(::System::Data::DataTable* BD91A5D348640D30, ::System::Xml::XmlReader* BDDF271E03F034D2, ::System::Boolean AA24ACCE56258B40)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Data::DataTable*, ::System::Xml::XmlReader*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLTODATASETMAP_GETCOLUMNSCHEMA_1_OFFSET))(this, BD91A5D348640D30, BDDF271E03F034D2, AA24ACCE56258B40);
		}
	};
}
