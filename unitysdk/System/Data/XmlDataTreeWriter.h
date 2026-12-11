#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Collections { class Hashtable; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataSet; }
namespace System::Data { class DataTable; }
namespace System::Xml { class XmlWriter; }

#define SYSTEM_DATA_XMLDATATREEWRITER_CREATETABLESHIERARCHY_OFFSET UNITYSDK_OFFSET(0x1478FF20)
#define SYSTEM_DATA_XMLDATATREEWRITER_CREATETOPLEVELTABLES_OFFSET UNITYSDK_OFFSET(0x1478EB90)
#define SYSTEM_DATA_XMLDATATREEWRITER_GETNESTEDCHILDRELATIONS_OFFSET UNITYSDK_OFFSET(0x147902A0)
#define SYSTEM_DATA_XMLDATATREEWRITER_PRESERVESPACE_OFFSET UNITYSDK_OFFSET(0x147905D0)
#define SYSTEM_DATA_XMLDATATREEWRITER_ROWHASERRORS_OFFSET UNITYSDK_OFFSET(0x14790630)
#define SYSTEM_DATA_XMLDATATREEWRITER_SAVEDIFFGRAMDATA_OFFSET UNITYSDK_OFFSET(0x1478C0F0)
#define SYSTEM_DATA_XMLDATATREEWRITER_SAVE_OFFSET UNITYSDK_OFFSET(0x1478EF80)
#define SYSTEM_DATA_XMLDATATREEWRITER_XMLDATAROWWRITER_OFFSET UNITYSDK_OFFSET(0x1478C950)
#define SYSTEM_DATA_XMLDATATREEWRITER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1478FD90)
#define SYSTEM_DATA_XMLDATATREEWRITER__CTOR_OFFSET UNITYSDK_OFFSET(0x1478FA70)

namespace System::Data
{
	inline static constexpr unsigned int XmlDataTreeWriter_TypeDefinitionIndex = 54054;

	class XmlDataTreeWriter : public ::System::Object
	{
	public:
		::System::Xml::XmlWriter* _xmlw; // 0x10
		::System::Collections::Hashtable* _rowsOrder; // 0x18
		::System::Data::DataTable* _dt; // 0x20
		::Il2CppArray<::System::Data::DataTable*>* _topLevelTables; // 0x28
		::System::Data::DataSet* _ds; // 0x30
		::System::Collections::ArrayList* _dTables; // 0x38
		::System::Boolean _writeHierarchy; // 0x40
		::System::Boolean _fFromTable; // 0x41
		::System::Boolean _isDiffgram; // 0x42

		::System::Void _ctor(::System::Data::DataSet* A3CF73833B3A3454)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATATREEWRITER__CTOR_OFFSET))(this, A3CF73833B3A3454);
		}

		::System::Void _ctor_1(::System::Data::DataTable* BD42F009B59E4028, ::System::Boolean B8DE7C59E41B7CD7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATATREEWRITER__CTOR_1_OFFSET))(this, BD42F009B59E4028, B8DE7C59E41B7CD7);
		}

		::System::Void SaveDiffgramData(::System::Xml::XmlWriter* A79E022923597150, ::System::Collections::Hashtable* F8C41E956607BB6A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*, ::System::Collections::Hashtable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATATREEWRITER_SAVEDIFFGRAMDATA_OFFSET))(this, A79E022923597150, F8C41E956607BB6A);
		}

		::Il2CppArray<::System::Data::DataTable*>* CreateToplevelTables()
		{
			return ((::Il2CppArray<::System::Data::DataTable*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATATREEWRITER_CREATETOPLEVELTABLES_OFFSET))(this);
		}

		::System::Void Save(::System::Xml::XmlWriter* A79E022923597150, ::System::Boolean B29038800125917E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATATREEWRITER_SAVE_OFFSET))(this, A79E022923597150, B29038800125917E);
		}

		::System::Collections::ArrayList* GetNestedChildRelations(::System::Data::DataRow* AE9AFA4C0B73C141)
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID, ::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATATREEWRITER_GETNESTEDCHILDRELATIONS_OFFSET))(this, AE9AFA4C0B73C141);
		}

		static ::System::Boolean PreserveSpace(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATATREEWRITER_PRESERVESPACE_OFFSET))(E195662459BB85EA);
		}

		::System::Void CreateTablesHierarchy(::System::Data::DataTable* BD42F009B59E4028)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATATREEWRITER_CREATETABLESHIERARCHY_OFFSET))(this, BD42F009B59E4028);
		}

		static ::System::Boolean RowHasErrors(::System::Data::DataRow* AE9AFA4C0B73C141)
		{
			return ((::System::Boolean(*)(::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATATREEWRITER_ROWHASERRORS_OFFSET))(AE9AFA4C0B73C141);
		}

		::System::Void XmlDataRowWriter(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::String* F1672037AE39BD67)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATATREEWRITER_XMLDATAROWWRITER_OFFSET))(this, AE9AFA4C0B73C141, F1672037AE39BD67);
		}
	};
}
