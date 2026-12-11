#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Data { class DataSet; }
namespace System::Data { class DataTable; }
namespace System::Xml { class XmlReader; }

#define SYSTEM_DATA_XMLDIFFLOADER_CREATETABLESHIERARCHY_OFFSET UNITYSDK_OFFSET(0x146DF380)
#define SYSTEM_DATA_XMLDIFFLOADER_GETTABLE_OFFSET UNITYSDK_OFFSET(0x146DDD70)
#define SYSTEM_DATA_XMLDIFFLOADER_LOADDIFFGRAM_1_OFFSET UNITYSDK_OFFSET(0x146DF700)
#define SYSTEM_DATA_XMLDIFFLOADER_LOADDIFFGRAM_OFFSET UNITYSDK_OFFSET(0x1469A9C0)
#define SYSTEM_DATA_XMLDIFFLOADER_PROCESSDIFFS_1_OFFSET UNITYSDK_OFFSET(0x146DDF90)
#define SYSTEM_DATA_XMLDIFFLOADER_PROCESSDIFFS_OFFSET UNITYSDK_OFFSET(0x146DE920)
#define SYSTEM_DATA_XMLDIFFLOADER_PROCESSERRORS_1_OFFSET UNITYSDK_OFFSET(0x146DEE80)
#define SYSTEM_DATA_XMLDIFFLOADER_PROCESSERRORS_OFFSET UNITYSDK_OFFSET(0x146DE550)
#define SYSTEM_DATA_XMLDIFFLOADER_READOLDROWDATA_OFFSET UNITYSDK_OFFSET(0x146DC900)
#define SYSTEM_DATA_XMLDIFFLOADER_SKIPWHITESPACES_OFFSET UNITYSDK_OFFSET(0x146DDF30)
#define SYSTEM_DATA_XMLDIFFLOADER__CTOR_OFFSET UNITYSDK_OFFSET(0x1469A9B0)

namespace System::Data
{
	inline static constexpr unsigned int XMLDiffLoader_TypeDefinitionIndex = 53952;

	class XMLDiffLoader : public ::System::Object
	{
	public:
		::System::Data::DataSet* _dataSet; // 0x10
		::System::Collections::ArrayList* _tables; // 0x18
		::System::Data::DataTable* _dataTable; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDIFFLOADER__CTOR_OFFSET))(this);
		}

		::System::Int32 ReadOldRowData(::System::Data::DataSet* A3CF73833B3A3454, ::System::Data::DataTable*& BD91A5D348640D30, ::System::Int32& AF78CCBDE604A425, ::System::Xml::XmlReader* AE9AFA4C0B73C141)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Data::DataSet*, ::System::Data::DataTable*&, ::System::Int32&, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDIFFLOADER_READOLDROWDATA_OFFSET))(this, A3CF73833B3A3454, BD91A5D348640D30, AF78CCBDE604A425, AE9AFA4C0B73C141);
		}

		::System::Void LoadDiffGram(::System::Data::DataSet* A3CF73833B3A3454, ::System::Xml::XmlReader* B510D7C5F38DAA66)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDIFFLOADER_LOADDIFFGRAM_OFFSET))(this, A3CF73833B3A3454, B510D7C5F38DAA66);
		}

		::System::Void SkipWhitespaces(::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDIFFLOADER_SKIPWHITESPACES_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Data::DataTable* GetTable(::System::String* F2CB0DF944D7AF56, ::System::String* B7F66932B715F69C)
		{
			return ((::System::Data::DataTable*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDIFFLOADER_GETTABLE_OFFSET))(this, F2CB0DF944D7AF56, B7F66932B715F69C);
		}

		::System::Void ProcessDiffs(::System::Collections::ArrayList* E704D01EA35CBBDD, ::System::Xml::XmlReader* E832DD0CA64D9186)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::ArrayList*, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDIFFLOADER_PROCESSDIFFS_OFFSET))(this, E704D01EA35CBBDD, E832DD0CA64D9186);
		}

		::System::Void ProcessErrors(::System::Data::DataSet* A3CF73833B3A3454, ::System::Xml::XmlReader* E832DD0CA64D9186)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDIFFLOADER_PROCESSERRORS_OFFSET))(this, A3CF73833B3A3454, E832DD0CA64D9186);
		}

		::System::Void ProcessDiffs_1(::System::Data::DataSet* A3CF73833B3A3454, ::System::Xml::XmlReader* E832DD0CA64D9186)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDIFFLOADER_PROCESSDIFFS_1_OFFSET))(this, A3CF73833B3A3454, E832DD0CA64D9186);
		}

		::System::Void ProcessErrors_1(::System::Collections::ArrayList* BD42F009B59E4028, ::System::Xml::XmlReader* E832DD0CA64D9186)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::ArrayList*, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDIFFLOADER_PROCESSERRORS_1_OFFSET))(this, BD42F009B59E4028, E832DD0CA64D9186);
		}

		::System::Void CreateTablesHierarchy(::System::Data::DataTable* BD42F009B59E4028)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDIFFLOADER_CREATETABLESHIERARCHY_OFFSET))(this, BD42F009B59E4028);
		}

		::System::Void LoadDiffGram_1(::System::Data::DataTable* BD42F009B59E4028, ::System::Xml::XmlReader* B510D7C5F38DAA66)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDIFFLOADER_LOADDIFFGRAM_1_OFFSET))(this, BD42F009B59E4028, B510D7C5F38DAA66);
		}
	};
}
