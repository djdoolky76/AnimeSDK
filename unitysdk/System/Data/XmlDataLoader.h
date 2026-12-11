#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/XmlNodeType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class Hashtable; }
namespace System::Collections { class Stack; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataSet; }
namespace System::Data { class DataTable; }
namespace System::Data { class XmlToDatasetMap; }
namespace System::Xml { class XmlDocument; }
namespace System::Xml { class XmlElement; }
namespace System::Xml { class XmlNode; }
namespace System::Xml { class XmlReader; }

#define SYSTEM_DATA_XMLDATALOADER_ATTACHROWS_OFFSET UNITYSDK_OFFSET(0x146ADC20)
#define SYSTEM_DATA_XMLDATALOADER_COUNTNONNSATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x146B1A60)
#define SYSTEM_DATA_XMLDATALOADER_FCOLUMNELEMENT_OFFSET UNITYSDK_OFFSET(0x146AD050)
#define SYSTEM_DATA_XMLDATALOADER_FEXCLUDEDNAMESPACE_OFFSET UNITYSDK_OFFSET(0x146ADE10)
#define SYSTEM_DATA_XMLDATALOADER_FIGNORENAMESPACE_1_OFFSET UNITYSDK_OFFSET(0x146ACF80)
#define SYSTEM_DATA_XMLDATALOADER_FIGNORENAMESPACE_OFFSET UNITYSDK_OFFSET(0x146AE110)
#define SYSTEM_DATA_XMLDATALOADER_GETINITIALTEXTFROMNODES_OFFSET UNITYSDK_OFFSET(0x146AD130)
#define SYSTEM_DATA_XMLDATALOADER_GETROWFROMELEMENT_OFFSET UNITYSDK_OFFSET(0x146AE010)
#define SYSTEM_DATA_XMLDATALOADER_GETTEXTONLYCOLUMN_OFFSET UNITYSDK_OFFSET(0x146ACC10)
#define SYSTEM_DATA_XMLDATALOADER_GETVALUEFORTEXTONLYCOLUMS_OFFSET UNITYSDK_OFFSET(0x146ACCA0)
#define SYSTEM_DATA_XMLDATALOADER_GET_FROMINFERENCE_OFFSET UNITYSDK_OFFSET(0x146B1C40)
#define SYSTEM_DATA_XMLDATALOADER_INITNAMETABLE_OFFSET UNITYSDK_OFFSET(0x146B1880)
#define SYSTEM_DATA_XMLDATALOADER_ISTEXTLIKENODE_OFFSET UNITYSDK_OFFSET(0x146AE0A0)
#define SYSTEM_DATA_XMLDATALOADER_ISTEXTONLY_OFFSET UNITYSDK_OFFSET(0x146B1840)
#define SYSTEM_DATA_XMLDATALOADER_LOADCOLUMN_OFFSET UNITYSDK_OFFSET(0x146AEEC0)
#define SYSTEM_DATA_XMLDATALOADER_LOADDATA_1_OFFSET UNITYSDK_OFFSET(0x1469A410)
#define SYSTEM_DATA_XMLDATALOADER_LOADDATA_OFFSET UNITYSDK_OFFSET(0x146A31F0)
#define SYSTEM_DATA_XMLDATALOADER_LOADROWDATA_OFFSET UNITYSDK_OFFSET(0x146ABF30)
#define SYSTEM_DATA_XMLDATALOADER_LOADROWS_OFFSET UNITYSDK_OFFSET(0x146AD5F0)
#define SYSTEM_DATA_XMLDATALOADER_LOADTABLE_OFFSET UNITYSDK_OFFSET(0x146AFB80)
#define SYSTEM_DATA_XMLDATALOADER_LOADTOPMOSTTABLE_OFFSET UNITYSDK_OFFSET(0x146AE1A0)
#define SYSTEM_DATA_XMLDATALOADER_PROCESSXSDSCHEMA_OFFSET UNITYSDK_OFFSET(0x146B10E0)
#define SYSTEM_DATA_XMLDATALOADER_SETROWVALUEFROMXMLTEXT_OFFSET UNITYSDK_OFFSET(0x146ACEB0)
#define SYSTEM_DATA_XMLDATALOADER_SET_FROMINFERENCE_OFFSET UNITYSDK_OFFSET(0x146B15C0)
#define SYSTEM_DATA_XMLDATALOADER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x146ADF00)
#define SYSTEM_DATA_XMLDATALOADER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x146A2D50)
#define SYSTEM_DATA_XMLDATALOADER__CTOR_3_OFFSET UNITYSDK_OFFSET(0x1469A310)
#define SYSTEM_DATA_XMLDATALOADER__CTOR_OFFSET UNITYSDK_OFFSET(0x146ABEA0)

namespace System::Data
{
	inline static constexpr unsigned int XmlDataLoader_TypeDefinitionIndex = 53918;

	class XmlDataLoader : public ::System::Object
	{
	public:
		::System::Data::DataSet* _dataSet; // 0x10
		::System::Collections::Hashtable* _htableExcludedNS; // 0x18
		::System::Object* _DFFNS; // 0x20
		::System::Data::XmlToDatasetMap* _nodeToSchemaMap; // 0x28
		::System::Object* _HASCHANGES; // 0x30
		::System::Object* _UPDGNS; // 0x38
		::System::Collections::Stack* _childRowsStack; // 0x40
		::System::Object* _ROWORDER; // 0x48
		::System::Object* _SQL_SYNC; // 0x50
		::System::Object* _XSDNS; // 0x58
		::System::Xml::XmlReader* _dataReader; // 0x60
		::System::Collections::Hashtable* _nodeToRowMap; // 0x68
		::System::Object* _XSD_XMLNS_NS; // 0x70
		::System::Xml::XmlElement* _topMostNode; // 0x78
		::System::Data::DataTable* _dataTable; // 0x80
		::System::Object* _XSD_SCHEMA; // 0x88
		::System::Object* _XDR_SCHEMA; // 0x90
		::System::Object* _DIFFID; // 0x98
		::System::Object* _XDRNS; // 0xA0
		::System::Object* _MSDNS; // 0xA8
		::System::Boolean _fIsXdr; // 0xB0
		::System::Boolean _fromInference; // 0xB1
		::System::Boolean _isDiffgram; // 0xB2
		::System::Boolean _isTableLevel; // 0xB3
		::System::Boolean _ignoreSchema; // 0xB4

		::System::Void _ctor(::System::Data::DataTable* A27982F9665466BB, ::System::Boolean AEB21D9E36CEDF81, ::System::Boolean AAE791B80C01ED05)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER__CTOR_OFFSET))(this, A27982F9665466BB, AEB21D9E36CEDF81, AAE791B80C01ED05);
		}

		::System::Void _ctor_1(::System::Data::DataTable* A27982F9665466BB, ::System::Boolean AEB21D9E36CEDF81, ::System::Xml::XmlElement* E3F7E821AAF37B20, ::System::Boolean AAE791B80C01ED05)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Boolean, ::System::Xml::XmlElement*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER__CTOR_1_OFFSET))(this, A27982F9665466BB, AEB21D9E36CEDF81, E3F7E821AAF37B20, AAE791B80C01ED05);
		}

		::System::Void _ctor_2(::System::Data::DataSet* ED80C4085684CADA, ::System::Boolean AEB21D9E36CEDF81, ::System::Boolean AAE791B80C01ED05)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER__CTOR_2_OFFSET))(this, ED80C4085684CADA, AEB21D9E36CEDF81, AAE791B80C01ED05);
		}

		::System::Void _ctor_3(::System::Data::DataSet* ED80C4085684CADA, ::System::Boolean AEB21D9E36CEDF81, ::System::Xml::XmlElement* E3F7E821AAF37B20, ::System::Boolean AAE791B80C01ED05)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*, ::System::Boolean, ::System::Xml::XmlElement*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER__CTOR_3_OFFSET))(this, ED80C4085684CADA, AEB21D9E36CEDF81, E3F7E821AAF37B20, AAE791B80C01ED05);
		}

		::System::Void LoadRowData(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Xml::XmlElement* E1553F1A71FC1D55)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*, ::System::Xml::XmlElement*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_LOADROWDATA_OFFSET))(this, AE9AFA4C0B73C141, E1553F1A71FC1D55);
		}

		::System::Void LoadData(::System::Xml::XmlDocument* ED007E188291F25B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlDocument*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_LOADDATA_OFFSET))(this, ED007E188291F25B);
		}

		::System::Boolean FExcludedNamespace(::System::String* B7F66932B715F69C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_FEXCLUDEDNAMESPACE_OFFSET))(this, B7F66932B715F69C);
		}

		::System::Void AttachRows(::System::Data::DataRow* E458434D0A79D2CC, ::System::Xml::XmlNode* FDE670A1991F50D0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*, ::System::Xml::XmlNode*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_ATTACHROWS_OFFSET))(this, E458434D0A79D2CC, FDE670A1991F50D0);
		}

		::System::Boolean IsTextLikeNode(::System::Xml::XmlNodeType FE6160C56CD6FF71)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::XmlNodeType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_ISTEXTLIKENODE_OFFSET))(this, FE6160C56CD6FF71);
		}

		::System::Boolean FIgnoreNamespace(::System::Xml::XmlReader* B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_FIGNORENAMESPACE_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void LoadTopMostTable(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_LOADTOPMOSTTABLE_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Void LoadTable(::System::Data::DataTable* BD91A5D348640D30, ::System::Boolean B1DC188532207E23)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_LOADTABLE_OFFSET))(this, BD91A5D348640D30, B1DC188532207E23);
		}

		::System::Data::DataRow* GetRowFromElement(::System::Xml::XmlElement* E0AE31CDB5AC59D6)
		{
			return ((::System::Data::DataRow*(*)(::PVOID, ::System::Xml::XmlElement*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_GETROWFROMELEMENT_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::Void set_FromInference(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_SET_FROMINFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetRowValueFromXmlText(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataColumn* BE7D901A7966487C, ::System::String* EF376128E1FC23CD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataColumn*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_SETROWVALUEFROMXMLTEXT_OFFSET))(this, AE9AFA4C0B73C141, BE7D901A7966487C, EF376128E1FC23CD);
		}

		::System::Void LoadRows(::System::Data::DataRow* E458434D0A79D2CC, ::System::Xml::XmlNode* FDE670A1991F50D0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*, ::System::Xml::XmlNode*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_LOADROWS_OFFSET))(this, E458434D0A79D2CC, FDE670A1991F50D0);
		}

		::System::Void LoadColumn(::System::Data::DataColumn* BADA50C22872E992, ::Il2CppArray<::System::Object*>* B7425D0D06C95F83)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_LOADCOLUMN_OFFSET))(this, BADA50C22872E992, B7425D0D06C95F83);
		}

		::System::Boolean FIgnoreNamespace_1(::System::Xml::XmlNode* B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::XmlNode*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_FIGNORENAMESPACE_1_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Data::DataColumn* GetTextOnlyColumn(::System::Data::DataRow* AE9AFA4C0B73C141)
		{
			return ((::System::Data::DataColumn*(*)(::PVOID, ::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_GETTEXTONLYCOLUMN_OFFSET))(this, AE9AFA4C0B73C141);
		}

		::System::Boolean ProcessXsdSchema()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_PROCESSXSDSCHEMA_OFFSET))(this);
		}

		::System::Void LoadData_1(::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_LOADDATA_1_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Int32 CountNonNSAttributes(::System::Xml::XmlNode* B689296A1EA608B3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Xml::XmlNode*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_COUNTNONNSATTRIBUTES_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Boolean IsTextOnly(::System::Data::DataColumn* A9CF98C4ADA39894)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_ISTEXTONLY_OFFSET))(this, A9CF98C4ADA39894);
		}

		::System::Boolean FColumnElement(::System::Xml::XmlElement* E0AE31CDB5AC59D6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::XmlElement*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_FCOLUMNELEMENT_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		::System::String* GetInitialTextFromNodes(::System::Xml::XmlNode*& FE6160C56CD6FF71)
		{
			return ((::System::String*(*)(::PVOID, ::System::Xml::XmlNode*&))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_GETINITIALTEXTFROMNODES_OFFSET))(this, FE6160C56CD6FF71);
		}

		::System::String* GetValueForTextOnlyColums(::System::Xml::XmlNode* FE6160C56CD6FF71)
		{
			return ((::System::String*(*)(::PVOID, ::System::Xml::XmlNode*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_GETVALUEFORTEXTONLYCOLUMS_OFFSET))(this, FE6160C56CD6FF71);
		}

		::System::Boolean get_FromInference()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_GET_FROMINFERENCE_OFFSET))(this);
		}

		::System::Void InitNameTable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XMLDATALOADER_INITNAMETABLE_OFFSET))(this);
		}
	};
}
