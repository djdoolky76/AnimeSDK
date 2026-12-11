#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/DataRowVersion.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Collections { class Hashtable; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataSet; }
namespace System::Data { class DataTable; }
namespace System::Xml { class XmlDocument; }
namespace System::Xml { class XmlWriter; }

#define SYSTEM_DATA_NEWDIFFGRAMGEN_CREATETABLEHIERARCHY_OFFSET UNITYSDK_OFFSET(0x1475C4B0)
#define SYSTEM_DATA_NEWDIFFGRAMGEN_DOASSIGNMENTS_OFFSET UNITYSDK_OFFSET(0x1475A950)
#define SYSTEM_DATA_NEWDIFFGRAMGEN_EMPTYDATA_OFFSET UNITYSDK_OFFSET(0x147599D0)
#define SYSTEM_DATA_NEWDIFFGRAMGEN_GENERATECOLUMN_OFFSET UNITYSDK_OFFSET(0x1475B540)
#define SYSTEM_DATA_NEWDIFFGRAMGEN_GENERATEROW_OFFSET UNITYSDK_OFFSET(0x1475ABF0)
#define SYSTEM_DATA_NEWDIFFGRAMGEN_GENERATETABLEERRORS_OFFSET UNITYSDK_OFFSET(0x14759B90)
#define SYSTEM_DATA_NEWDIFFGRAMGEN_GENERATETABLE_OFFSET UNITYSDK_OFFSET(0x14759AC0)
#define SYSTEM_DATA_NEWDIFFGRAMGEN_QUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x14747F30)
#define SYSTEM_DATA_NEWDIFFGRAMGEN_SAVE_1_OFFSET UNITYSDK_OFFSET(0x1475C8D0)
#define SYSTEM_DATA_NEWDIFFGRAMGEN_SAVE_OFFSET UNITYSDK_OFFSET(0x147275D0)
#define SYSTEM_DATA_NEWDIFFGRAMGEN__CTOR_1_OFFSET UNITYSDK_OFFSET(0x147274C0)
#define SYSTEM_DATA_NEWDIFFGRAMGEN__CTOR_OFFSET UNITYSDK_OFFSET(0x1475C8E0)

namespace System::Data
{
	inline static constexpr unsigned int NewDiffgramGen_TypeDefinitionIndex = 54006;

	class NewDiffgramGen : public ::System::Object
	{
	public:
		::System::Data::DataTable* _dt; // 0x10
		::System::Collections::Hashtable* _rowsOrder; // 0x18
		::System::Data::DataSet* _ds; // 0x20
		::System::Xml::XmlWriter* _xmlw; // 0x28
		::System::Collections::ArrayList* _tables; // 0x30
		::System::Xml::XmlDocument* _doc; // 0x38
		::System::Boolean _fBefore; // 0x40
		::System::Boolean _writeHierarchy; // 0x41
		::System::Boolean _fErrors; // 0x42

		::System::Void _ctor(::System::Data::DataSet* A3CF73833B3A3454)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NEWDIFFGRAMGEN__CTOR_OFFSET))(this, A3CF73833B3A3454);
		}

		::System::Void _ctor_1(::System::Data::DataTable* BD42F009B59E4028, ::System::Boolean B8DE7C59E41B7CD7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NEWDIFFGRAMGEN__CTOR_1_OFFSET))(this, BD42F009B59E4028, B8DE7C59E41B7CD7);
		}

		::System::Void Save(::System::Xml::XmlWriter* E0B9AE0F4C2ACDD4, ::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NEWDIFFGRAMGEN_SAVE_OFFSET))(this, E0B9AE0F4C2ACDD4, BD91A5D348640D30);
		}

		::System::Void DoAssignments(::System::Collections::ArrayList* F9A1436E4D001D04)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::ArrayList*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NEWDIFFGRAMGEN_DOASSIGNMENTS_OFFSET))(this, F9A1436E4D001D04);
		}

		::System::Void GenerateTable(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NEWDIFFGRAMGEN_GENERATETABLE_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Void GenerateRow(::System::Data::DataRow* AE9AFA4C0B73C141)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NEWDIFFGRAMGEN_GENERATEROW_OFFSET))(this, AE9AFA4C0B73C141);
		}

		::System::Void CreateTableHierarchy(::System::Data::DataTable* BD42F009B59E4028)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NEWDIFFGRAMGEN_CREATETABLEHIERARCHY_OFFSET))(this, BD42F009B59E4028);
		}

		::System::Void Save_1(::System::Xml::XmlWriter* E0B9AE0F4C2ACDD4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NEWDIFFGRAMGEN_SAVE_1_OFFSET))(this, E0B9AE0F4C2ACDD4);
		}

		::System::Void GenerateTableErrors(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NEWDIFFGRAMGEN_GENERATETABLEERRORS_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Void GenerateColumn(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataColumn* BE7D901A7966487C, ::System::Data::DataRowVersion BA5D5CDA73A672EC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataColumn*, ::System::Data::DataRowVersion))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NEWDIFFGRAMGEN_GENERATECOLUMN_OFFSET))(this, AE9AFA4C0B73C141, BE7D901A7966487C, BA5D5CDA73A672EC);
		}

		::System::Boolean EmptyData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NEWDIFFGRAMGEN_EMPTYDATA_OFFSET))(this);
		}

		static ::System::String* QualifiedName(::System::String* EBD30E67C619EA94, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_NEWDIFFGRAMGEN_QUALIFIEDNAME_OFFSET))(EBD30E67C619EA94, E72BDBB74FF9E4A2);
		}
	};
}
