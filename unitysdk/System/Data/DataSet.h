#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/MarshalByValueComponent.h"
#include "unitysdk/System/Data/MissingSchemaAction.h"
#include "unitysdk/System/Data/SchemaFormat.h"
#include "unitysdk/System/Data/SchemaSerializationMode.h"
#include "unitysdk/System/Data/SerializationFormat.h"
#include "unitysdk/System/Data/XmlReadMode.h"
#include "unitysdk/System/Data/XmlWriteMode.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class EventHandler; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Converter_2; }
namespace System::Collections { class IList; }
namespace System::ComponentModel { class ISite; }
namespace System::ComponentModel { class PropertyChangedEventArgs; }
namespace System::ComponentModel { class PropertyChangedEventHandler; }
namespace System::ComponentModel { class PropertyDescriptor; }
namespace System::Data { class DataRelation; }
namespace System::Data { class DataRelationCollection; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataRowCreatedEventHandler; }
namespace System::Data { class DataSetClearEventhandler; }
namespace System::Data { class DataTable; }
namespace System::Data { class DataTableCollection; }
namespace System::Data { class DataViewManager; }
namespace System::Data { class MergeFailedEventArgs; }
namespace System::Data { class MergeFailedEventHandler; }
namespace System::Data { class PropertyCollection; }
namespace System::Globalization { class CultureInfo; }
namespace System::Runtime::Serialization { class SerializationInfo; }
namespace System::Xml { class XmlDocument; }
namespace System::Xml { class XmlReader; }
namespace System::Xml { class XmlWriter; }
namespace System::Xml::Schema { class XmlSchema; }
namespace System::Xml::Schema { class XmlSchemaComplexType; }
namespace System::Xml::Schema { class XmlSchemaSet; }

#define SYSTEM_DATA_DATASET_ADD_INITIALIZED_OFFSET UNITYSDK_OFFSET(0x146AA510)
#define SYSTEM_DATA_DATASET_BEGININIT_OFFSET UNITYSDK_OFFSET(0x146A3710)
#define SYSTEM_DATA_DATASET_CLEAR_OFFSET UNITYSDK_OFFSET(0x1469CEA0)
#define SYSTEM_DATA_DATASET_CLONE_OFFSET UNITYSDK_OFFSET(0x146A04B0)
#define SYSTEM_DATA_DATASET_DESERIALIZEDATASETDATA_OFFSET UNITYSDK_OFFSET(0x14698240)
#define SYSTEM_DATA_DATASET_DESERIALIZEDATASETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1469C710)
#define SYSTEM_DATA_DATASET_DESERIALIZEDATASETSCHEMA_OFFSET UNITYSDK_OFFSET(0x146A7E80)
#define SYSTEM_DATA_DATASET_DESERIALIZEDATASET_OFFSET UNITYSDK_OFFSET(0x146A4EA0)
#define SYSTEM_DATA_DATASET_DESERIALIZERELATIONS_OFFSET UNITYSDK_OFFSET(0x146A8260)
#define SYSTEM_DATA_DATASET_ENABLECONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1469B4F0)
#define SYSTEM_DATA_DATASET_ENDINIT_OFFSET UNITYSDK_OFFSET(0x146AA2D0)
#define SYSTEM_DATA_DATASET_ESTIMATEDXMLSTRINGSIZE_OFFSET UNITYSDK_OFFSET(0x146A4210)
#define SYSTEM_DATA_DATASET_FAILEDENABLECONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x1469C5B0)
#define SYSTEM_DATA_DATASET_FINDTABLE_OFFSET UNITYSDK_OFFSET(0x146853C0)
#define SYSTEM_DATA_DATASET_GETDATASETSCHEMA_OFFSET UNITYSDK_OFFSET(0x146AA5B0)
#define SYSTEM_DATA_DATASET_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x146AA030)
#define SYSTEM_DATA_DATASET_GETREMOTINGDIFFGRAM_OFFSET UNITYSDK_OFFSET(0x146A9F00)
#define SYSTEM_DATA_DATASET_GETXMLSCHEMAFORREMOTING_OFFSET UNITYSDK_OFFSET(0x146A4020)
#define SYSTEM_DATA_DATASET_GET_CASESENSITIVE_OFFSET UNITYSDK_OFFSET(0x14697AF0)
#define SYSTEM_DATA_DATASET_GET_DATASETNAME_OFFSET UNITYSDK_OFFSET(0x1469D820)
#define SYSTEM_DATA_DATASET_GET_DEFAULTVIEWMANAGER_OFFSET UNITYSDK_OFFSET(0x1469F9A0)
#define SYSTEM_DATA_DATASET_GET_ENFORCECONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x146AA500)
#define SYSTEM_DATA_DATASET_GET_EXTENDEDPROPERTIES_OFFSET UNITYSDK_OFFSET(0x14682C10)
#define SYSTEM_DATA_DATASET_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x146A36F0)
#define SYSTEM_DATA_DATASET_GET_LOCALE_OFFSET UNITYSDK_OFFSET(0x146AA9A0)
#define SYSTEM_DATA_DATASET_GET_MAINTABLENAME_OFFSET UNITYSDK_OFFSET(0x146AA9F0)
#define SYSTEM_DATA_DATASET_GET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x146A4790)
#define SYSTEM_DATA_DATASET_GET_OBJECTID_OFFSET UNITYSDK_OFFSET(0x1469C600)
#define SYSTEM_DATA_DATASET_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x146AA2C0)
#define SYSTEM_DATA_DATASET_GET_RELATIONS_OFFSET UNITYSDK_OFFSET(0x146A7630)
#define SYSTEM_DATA_DATASET_GET_REMOTINGFORMAT_OFFSET UNITYSDK_OFFSET(0x146A9EA0)
#define SYSTEM_DATA_DATASET_GET_SCHEMASERIALIZATIONMODE_OFFSET UNITYSDK_OFFSET(0x146A36B0)
#define SYSTEM_DATA_DATASET_GET_SITE_OFFSET UNITYSDK_OFFSET(0x146AA9E0)
#define SYSTEM_DATA_DATASET_GET_TABLES_OFFSET UNITYSDK_OFFSET(0x146A2A10)
#define SYSTEM_DATA_DATASET_INFERSCHEMA_OFFSET UNITYSDK_OFFSET(0x146A2DD0)
#define SYSTEM_DATA_DATASET_INITIALIZEDERIVEDDATASET_OFFSET UNITYSDK_OFFSET(0x146A7B50)
#define SYSTEM_DATA_DATASET_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x14699F70)
#define SYSTEM_DATA_DATASET_MERGE_1_OFFSET UNITYSDK_OFFSET(0x1469ADD0)
#define SYSTEM_DATA_DATASET_MERGE_OFFSET UNITYSDK_OFFSET(0x1469B1B0)
#define SYSTEM_DATA_DATASET_MOVETOELEMENT_1_OFFSET UNITYSDK_OFFSET(0x1469A260)
#define SYSTEM_DATA_DATASET_MOVETOELEMENT_OFFSET UNITYSDK_OFFSET(0x1469D7A0)
#define SYSTEM_DATA_DATASET_ONCLEARFUNCTIONCALLED_OFFSET UNITYSDK_OFFSET(0x146A7800)
#define SYSTEM_DATA_DATASET_ONDATAROWCREATED_OFFSET UNITYSDK_OFFSET(0x1469C5D0)
#define SYSTEM_DATA_DATASET_ONINITIALIZED_OFFSET UNITYSDK_OFFSET(0x1469FE20)
#define SYSTEM_DATA_DATASET_ONMERGEFAILED_OFFSET UNITYSDK_OFFSET(0x146A4700)
#define SYSTEM_DATA_DATASET_ONPROPERTYCHANGING_OFFSET UNITYSDK_OFFSET(0x146A36C0)
#define SYSTEM_DATA_DATASET_ONREMOVEDTABLE_OFFSET UNITYSDK_OFFSET(0x14696C30)
#define SYSTEM_DATA_DATASET_ONREMOVERELATIONHACK_OFFSET UNITYSDK_OFFSET(0x146A9EB0)
#define SYSTEM_DATA_DATASET_ONREMOVERELATION_OFFSET UNITYSDK_OFFSET(0x146AA0B0)
#define SYSTEM_DATA_DATASET_ONREMOVETABLE_OFFSET UNITYSDK_OFFSET(0x146A0490)
#define SYSTEM_DATA_DATASET_RAISEMERGEFAILED_OFFSET UNITYSDK_OFFSET(0x1467F7F0)
#define SYSTEM_DATA_DATASET_RAISEPROPERTYCHANGING_OFFSET UNITYSDK_OFFSET(0x1469C610)
#define SYSTEM_DATA_DATASET_READENDELEMENT_OFFSET UNITYSDK_OFFSET(0x1469A900)
#define SYSTEM_DATA_DATASET_READXDRSCHEMA_OFFSET UNITYSDK_OFFSET(0x146A2A70)
#define SYSTEM_DATA_DATASET_READXMLDIFFGRAM_OFFSET UNITYSDK_OFFSET(0x146983D0)
#define SYSTEM_DATA_DATASET_READXMLSCHEMA_1_OFFSET UNITYSDK_OFFSET(0x146A8E80)
#define SYSTEM_DATA_DATASET_READXMLSCHEMA_OFFSET UNITYSDK_OFFSET(0x146A9ED0)
#define SYSTEM_DATA_DATASET_READXMLSERIALIZABLE_OFFSET UNITYSDK_OFFSET(0x146A7B60)
#define SYSTEM_DATA_DATASET_READXML_1_OFFSET UNITYSDK_OFFSET(0x1469D9D0)
#define SYSTEM_DATA_DATASET_READXML_2_OFFSET UNITYSDK_OFFSET(0x146A2CD0)
#define SYSTEM_DATA_DATASET_READXML_3_OFFSET UNITYSDK_OFFSET(0x146A4F00)
#define SYSTEM_DATA_DATASET_READXML_OFFSET UNITYSDK_OFFSET(0x146983C0)
#define SYSTEM_DATA_DATASET_READXSDSCHEMA_OFFSET UNITYSDK_OFFSET(0x1469D0C0)
#define SYSTEM_DATA_DATASET_REMOVE_INITIALIZED_OFFSET UNITYSDK_OFFSET(0x146AA050)
#define SYSTEM_DATA_DATASET_RESET_OFFSET UNITYSDK_OFFSET(0x1469C950)
#define SYSTEM_DATA_DATASET_RESTOREENFORCECONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x14697AE0)
#define SYSTEM_DATA_DATASET_SERIALIZEDATASETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x146A3DA0)
#define SYSTEM_DATA_DATASET_SERIALIZEDATASET_OFFSET UNITYSDK_OFFSET(0x146A3720)
#define SYSTEM_DATA_DATASET_SERIALIZERELATIONS_OFFSET UNITYSDK_OFFSET(0x14697B00)
#define SYSTEM_DATA_DATASET_SETLOCALEVALUE_OFFSET UNITYSDK_OFFSET(0x146A1C10)
#define SYSTEM_DATA_DATASET_SET_CASESENSITIVE_OFFSET UNITYSDK_OFFSET(0x146A1860)
#define SYSTEM_DATA_DATASET_SET_DATASETNAME_OFFSET UNITYSDK_OFFSET(0x14691C70)
#define SYSTEM_DATA_DATASET_SET_ENFORCECONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x146828F0)
#define SYSTEM_DATA_DATASET_SET_LOCALE_OFFSET UNITYSDK_OFFSET(0x146AA0D0)
#define SYSTEM_DATA_DATASET_SET_MAINTABLENAME_OFFSET UNITYSDK_OFFSET(0x146AAA00)
#define SYSTEM_DATA_DATASET_SET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x146916A0)
#define SYSTEM_DATA_DATASET_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0x1469FAD0)
#define SYSTEM_DATA_DATASET_SET_REMOTINGFORMAT_OFFSET UNITYSDK_OFFSET(0x146A1B60)
#define SYSTEM_DATA_DATASET_SET_SITE_OFFSET UNITYSDK_OFFSET(0x146A7640)
#define SYSTEM_DATA_DATASET_SHOULDSERIALIZELOCALE_OFFSET UNITYSDK_OFFSET(0x146AA020)
#define SYSTEM_DATA_DATASET_SYSTEM_COMPONENTMODEL_ILISTSOURCE_GETLIST_OFFSET UNITYSDK_OFFSET(0x146A04A0)
#define SYSTEM_DATA_DATASET_SYSTEM_COMPONENTMODEL_ILISTSOURCE_GET_CONTAINSLISTCOLLECTION_OFFSET UNITYSDK_OFFSET(0x146A3700)
#define SYSTEM_DATA_DATASET_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_GETSCHEMA_OFFSET UNITYSDK_OFFSET(0x1469D830)
#define SYSTEM_DATA_DATASET_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_READXML_OFFSET UNITYSDK_OFFSET(0x146A0260)
#define SYSTEM_DATA_DATASET_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_WRITEXML_OFFSET UNITYSDK_OFFSET(0x146AA4C0)
#define SYSTEM_DATA_DATASET_TOPLEVELTABLES_1_OFFSET UNITYSDK_OFFSET(0x146AA0C0)
#define SYSTEM_DATA_DATASET_TOPLEVELTABLES_OFFSET UNITYSDK_OFFSET(0x146A7830)
#define SYSTEM_DATA_DATASET_VALIDATECASECONSTRAINT_OFFSET UNITYSDK_OFFSET(0x1469FE70)
#define SYSTEM_DATA_DATASET_VALIDATELOCALECONSTRAINT_OFFSET UNITYSDK_OFFSET(0x146A2590)
#define SYSTEM_DATA_DATASET_WRITEXMLSCHEMA_OFFSET UNITYSDK_OFFSET(0x146A47A0)
#define SYSTEM_DATA_DATASET_WRITEXML_OFFSET UNITYSDK_OFFSET(0x146A44B0)
#define SYSTEM_DATA_DATASET__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1469AFE0)
#define SYSTEM_DATA_DATASET__CTOR_2_OFFSET UNITYSDK_OFFSET(0x146A4A50)
#define SYSTEM_DATA_DATASET__CTOR_3_OFFSET UNITYSDK_OFFSET(0x146A9EE0)
#define SYSTEM_DATA_DATASET__CTOR_OFFSET UNITYSDK_OFFSET(0x1469AFB0)

namespace System::Data
{
	inline static constexpr unsigned int DataSet_TypeDefinitionIndex = 53912;

	class DataSet : public ::System::ComponentModel::MarshalByValueComponent
	{
	public:
		static ::System::Xml::Schema::XmlSchemaComplexType** StaticGet_s_schemaTypeForWSDL()
		{
			return (::System::Xml::Schema::XmlSchemaComplexType**)Il2CppClass::FromTypeDefinitionIndex(DataSet_TypeDefinitionIndex)->GetStaticField(0x25C80, 2);
		}
		static ::System::Int32* StaticGet_s_objectTypeCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DataSet_TypeDefinitionIndex)->GetStaticField(0xA240, 1);
		}
		::System::Data::DataViewManager* _defaultViewManager; // 0x20
		::System::Data::DataTableCollection* _tableCollection; // 0x28
		::System::Data::DataRelationCollection* _relationCollection; // 0x30
		::System::Data::PropertyCollection* _extendedProperties; // 0x38
		::System::String* _dataSetName; // 0x40
		::System::String* _datasetPrefix; // 0x48
		::System::String* _namespaceURI; // 0x50
		::System::Boolean _enforceConstraints; // 0x58
		::System::Boolean _caseSensitive; // 0x59
		::System::Byte _padding0[0x6];
		::System::Globalization::CultureInfo* _culture; // 0x60
		::System::Boolean _cultureUserSet; // 0x68
		::System::Boolean _fInReadXml; // 0x69
		::System::Boolean _fInLoadDiffgram; // 0x6A
		::System::Boolean _fTopLevelTable; // 0x6B
		::System::Boolean _fInitInProgress; // 0x6C
		::System::Boolean _fEnableCascading; // 0x6D
		::System::Boolean _fIsSchemaLoading; // 0x6E
		::System::Boolean _fBoundToDocument; // 0x6F
		::System::String* _mainTableName; // 0x70
		::System::Data::SerializationFormat _remotingFormat; // 0x78
		::System::Byte _padding1[0x4];
		::System::Object* _defaultViewManagerLock; // 0x80
		::System::Int32 _objectID; // 0x88
		::System::Boolean _useDataSetSchemaOnly; // 0x8C
		::System::Boolean _udtIsWrapped; // 0x8D
		::System::Byte _padding2[0x2];
		::System::ComponentModel::PropertyChangedEventHandler* PropertyChanging; // 0x90
		::System::Data::MergeFailedEventHandler* MergeFailed; // 0x98
		::System::Data::DataRowCreatedEventHandler* DataRowCreated; // 0xA0
		::System::Data::DataSetClearEventhandler* ClearFunctionCalled; // 0xA8
		::System::EventHandler* Initialized; // 0xB0

		::System::Void _ctor(::System::String* F7E1C50167015067)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET__CTOR_OFFSET))(this, F7E1C50167015067);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C, ::System::Boolean F3F0AD595EEAE579)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET__CTOR_2_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C, F3F0AD595EEAE579);
		}

		::System::Void _ctor_3(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET__CTOR_3_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void RestoreEnforceConstraints(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_RESTOREENFORCECONSTRAINTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_CaseSensitive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GET_CASESENSITIVE_OFFSET))(this);
		}

		::System::Void SerializeRelations(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SERIALIZERELATIONS_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void DeserializeDataSetData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C, ::System::Data::SerializationFormat F779D4142EC637D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, ::System::Data::SerializationFormat))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_DESERIALIZEDATASETDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C, F779D4142EC637D1);
		}

		::System::Void ReadXmlDiffgram(::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_READXMLDIFFGRAM_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Void Merge(::System::Data::DataSet* A34F46E6952EC60D, ::System::Boolean FFE12A134C178FFF, ::System::Data::MissingSchemaAction E8124E195DD2C9B3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*, ::System::Boolean, ::System::Data::MissingSchemaAction))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_MERGE_OFFSET))(this, A34F46E6952EC60D, FFE12A134C178FFF, E8124E195DD2C9B3);
		}

		::System::Void EnableConstraints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_ENABLECONSTRAINTS_OFFSET))(this);
		}

		::System::Void OnDataRowCreated(::System::Data::DataRow* AE9AFA4C0B73C141)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_ONDATAROWCREATED_OFFSET))(this, AE9AFA4C0B73C141);
		}

		::System::Int32 get_ObjectID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GET_OBJECTID_OFFSET))(this);
		}

		::System::Void set_Namespace(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SET_NAMESPACE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeserializeDataSetProperties(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_DESERIALIZEDATASETPROPERTIES_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_RESET_OFFSET))(this);
		}

		::System::Void ReadXSDSchema(::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::Boolean F544EFCFBA01BF3F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_READXSDSCHEMA_OFFSET))(this, E7463CBF5EA2F720, F544EFCFBA01BF3F);
		}

		::System::String* get_DataSetName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GET_DATASETNAME_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchema* System_Xml_Serialization_IXmlSerializable_GetSchema()
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_GETSCHEMA_OFFSET))(this);
		}

		::System::Boolean IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_ISEMPTY_OFFSET))(this);
		}

		::System::Data::XmlReadMode ReadXml(::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::Data::XmlReadMode AD0883B4E44D676B)
		{
			return ((::System::Data::XmlReadMode(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Data::XmlReadMode))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_READXML_OFFSET))(this, E7463CBF5EA2F720, AD0883B4E44D676B);
		}

		::System::Data::DataViewManager* get_DefaultViewManager()
		{
			return ((::System::Data::DataViewManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GET_DEFAULTVIEWMANAGER_OFFSET))(this);
		}

		::System::Void set_Prefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SET_PREFIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnInitialized()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_ONINITIALIZED_OFFSET))(this);
		}

		::System::Boolean ValidateCaseConstraint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_VALIDATECASECONSTRAINT_OFFSET))(this);
		}

		::System::Void System_Xml_Serialization_IXmlSerializable_ReadXml(::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_READXML_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Void OnRemoveTable(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_ONREMOVETABLE_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Collections::IList* System_ComponentModel_IListSource_GetList()
		{
			return ((::System::Collections::IList*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SYSTEM_COMPONENTMODEL_ILISTSOURCE_GETLIST_OFFSET))(this);
		}

		::System::Data::DataSet* Clone()
		{
			return ((::System::Data::DataSet*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_CLONE_OFFSET))(this);
		}

		::System::Void SetLocaleValue(::System::Globalization::CultureInfo* E195662459BB85EA, ::System::Boolean E2FEA83D9FFEFD56)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::CultureInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SETLOCALEVALUE_OFFSET))(this, E195662459BB85EA, E2FEA83D9FFEFD56);
		}

		::System::Data::DataTableCollection* get_Tables()
		{
			return ((::System::Data::DataTableCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GET_TABLES_OFFSET))(this);
		}

		::System::Data::PropertyCollection* get_ExtendedProperties()
		{
			return ((::System::Data::PropertyCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GET_EXTENDEDPROPERTIES_OFFSET))(this);
		}

		::System::Void ReadXDRSchema(::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_READXDRSCHEMA_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Void set_DataSetName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SET_DATASETNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Data::XmlReadMode ReadXml_1(::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::Data::XmlReadMode AD0883B4E44D676B, ::System::Boolean F544EFCFBA01BF3F)
		{
			return ((::System::Data::XmlReadMode(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Data::XmlReadMode, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_READXML_1_OFFSET))(this, E7463CBF5EA2F720, AD0883B4E44D676B, F544EFCFBA01BF3F);
		}

		::System::Data::SchemaSerializationMode get_SchemaSerializationMode()
		{
			return ((::System::Data::SchemaSerializationMode(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GET_SCHEMASERIALIZATIONMODE_OFFSET))(this);
		}

		::System::Void OnPropertyChanging(::System::ComponentModel::PropertyChangedEventArgs* F0EF4378F70D4425)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::PropertyChangedEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_ONPROPERTYCHANGING_OFFSET))(this, F0EF4378F70D4425);
		}

		::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GET_ISINITIALIZED_OFFSET))(this);
		}

		::System::Boolean System_ComponentModel_IListSource_get_ContainsListCollection()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SYSTEM_COMPONENTMODEL_ILISTSOURCE_GET_CONTAINSLISTCOLLECTION_OFFSET))(this);
		}

		::System::Void BeginInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_BEGININIT_OFFSET))(this);
		}

		::System::Void SerializeDataSet(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C, ::System::Data::SerializationFormat F779D4142EC637D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, ::System::Data::SerializationFormat))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SERIALIZEDATASET_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C, F779D4142EC637D1);
		}

		::System::Void Merge_1(::System::Data::DataSet* A34F46E6952EC60D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_MERGE_1_OFFSET))(this, A34F46E6952EC60D);
		}

		::System::Void RaiseMergeFailed(::System::Data::DataTable* BD91A5D348640D30, ::System::String* FF4D429E22017893, ::System::Data::MissingSchemaAction E8124E195DD2C9B3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*, ::System::String*, ::System::Data::MissingSchemaAction))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_RAISEMERGEFAILED_OFFSET))(this, BD91A5D348640D30, FF4D429E22017893, E8124E195DD2C9B3);
		}

		::System::Void set_CaseSensitive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SET_CASESENSITIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void RaisePropertyChanging(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_RAISEPROPERTYCHANGING_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Void WriteXml(::System::Xml::XmlWriter* B206610914361C19, ::System::Data::XmlWriteMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*, ::System::Data::XmlWriteMode))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_WRITEXML_OFFSET))(this, B206610914361C19, AD0883B4E44D676B);
		}

		::System::String* get_Namespace()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GET_NAMESPACE_OFFSET))(this);
		}

		::System::String* GetXmlSchemaForRemoting(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::String*(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GETXMLSCHEMAFORREMOTING_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Void WriteXmlSchema(::System::Xml::XmlWriter* B206610914361C19, ::System::Data::SchemaFormat E68CBA3EA3043FD5, ::System::Converter_2<::System::Type*, ::System::String*>* FF7DB0F0864B5A64)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*, ::System::Data::SchemaFormat, ::System::Converter_2<::System::Type*, ::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_WRITEXMLSCHEMA_OFFSET))(this, B206610914361C19, E68CBA3EA3043FD5, FF7DB0F0864B5A64);
		}

		::System::Void InferSchema(::System::Xml::XmlDocument* ED007E188291F25B, ::Il2CppArray<::System::String*>* A21B5C6741085565, ::System::Data::XmlReadMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlDocument*, ::Il2CppArray<::System::String*>*, ::System::Data::XmlReadMode))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_INFERSCHEMA_OFFSET))(this, ED007E188291F25B, A21B5C6741085565, AD0883B4E44D676B);
		}

		::System::Void ReadEndElement(::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_READENDELEMENT_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Data::XmlReadMode ReadXml_2(::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Data::XmlReadMode(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_READXML_2_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Data::DataRelationCollection* get_Relations()
		{
			return ((::System::Data::DataRelationCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GET_RELATIONS_OFFSET))(this);
		}

		::System::Void set_Site(::System::ComponentModel::ISite* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::ISite*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SET_SITE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_CLEAR_OFFSET))(this);
		}

		::Il2CppArray<::System::Data::DataTable*>* TopLevelTables(::System::Boolean ECFE706616A4D433)
		{
			return ((::Il2CppArray<::System::Data::DataTable*>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_TOPLEVELTABLES_OFFSET))(this, ECFE706616A4D433);
		}

		::System::Void InitializeDerivedDataSet()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_INITIALIZEDERIVEDDATASET_OFFSET))(this);
		}

		::System::Void ReadXmlSerializable(::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_READXMLSERIALIZABLE_OFFSET))(this, E7463CBF5EA2F720);
		}

		::System::Void DeserializeDataSetSchema(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C, ::System::Data::SerializationFormat F779D4142EC637D1, ::System::Data::SchemaSerializationMode BAAA4D0AE84F3920)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, ::System::Data::SerializationFormat, ::System::Data::SchemaSerializationMode))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_DESERIALIZEDATASETSCHEMA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C, F779D4142EC637D1, BAAA4D0AE84F3920);
		}

		::System::Data::SerializationFormat get_RemotingFormat()
		{
			return ((::System::Data::SerializationFormat(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GET_REMOTINGFORMAT_OFFSET))(this);
		}

		::System::Void OnRemovedTable(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_ONREMOVEDTABLE_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Void OnRemoveRelationHack(::System::Data::DataRelation* E57AA2104BB0B90F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRelation*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_ONREMOVERELATIONHACK_OFFSET))(this, E57AA2104BB0B90F);
		}

		::System::Void ReadXmlSchema(::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_READXMLSCHEMA_OFFSET))(this, E7463CBF5EA2F720);
		}

		static ::System::Void MoveToElement(::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_MOVETOELEMENT_OFFSET))(E7463CBF5EA2F720);
		}

		::System::Void set_EnforceConstraints(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SET_ENFORCECONSTRAINTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClearFunctionCalled(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_ONCLEARFUNCTIONCALLED_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Void DeserializeDataSet(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C, ::System::Data::SerializationFormat F779D4142EC637D1, ::System::Data::SchemaSerializationMode BAAA4D0AE84F3920)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, ::System::Data::SerializationFormat, ::System::Data::SchemaSerializationMode))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_DESERIALIZEDATASET_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C, F779D4142EC637D1, BAAA4D0AE84F3920);
		}

		::System::Data::XmlReadMode ReadXml_3(::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::Boolean F544EFCFBA01BF3F)
		{
			return ((::System::Data::XmlReadMode(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_READXML_3_OFFSET))(this, E7463CBF5EA2F720, F544EFCFBA01BF3F);
		}

		::System::String* GetRemotingDiffGram(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::String*(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GETREMOTINGDIFFGRAM_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Boolean ShouldSerializeLocale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SHOULDSERIALIZELOCALE_OFFSET))(this);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void remove_Initialized(::System::EventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_REMOVE_INITIALIZED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnRemoveRelation(::System::Data::DataRelation* E57AA2104BB0B90F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRelation*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_ONREMOVERELATION_OFFSET))(this, E57AA2104BB0B90F);
		}

		::Il2CppArray<::System::Data::DataTable*>* TopLevelTables_1()
		{
			return ((::Il2CppArray<::System::Data::DataTable*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_TOPLEVELTABLES_1_OFFSET))(this);
		}

		::System::Void set_Locale(::System::Globalization::CultureInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SET_LOCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 EstimatedXmlStringSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_ESTIMATEDXMLSTRINGSIZE_OFFSET))(this);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GET_PREFIX_OFFSET))(this);
		}

		::System::Void EndInit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_ENDINIT_OFFSET))(this);
		}

		::System::Void OnMergeFailed(::System::Data::MergeFailedEventArgs* EB3D77E3E74CF450)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::MergeFailedEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_ONMERGEFAILED_OFFSET))(this, EB3D77E3E74CF450);
		}

		::System::Void System_Xml_Serialization_IXmlSerializable_WriteXml(::System::Xml::XmlWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_WRITEXML_OFFSET))(this, B206610914361C19);
		}

		::System::Data::DataTable* FindTable(::System::Data::DataTable* A49D5EFFA6AF72AC, ::Il2CppArray<::System::ComponentModel::PropertyDescriptor*>* E7DEE4FDA50CB955, ::System::Int32 FFF6F506096CE8B7)
		{
			return ((::System::Data::DataTable*(*)(::PVOID, ::System::Data::DataTable*, ::Il2CppArray<::System::ComponentModel::PropertyDescriptor*>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_FINDTABLE_OFFSET))(this, A49D5EFFA6AF72AC, E7DEE4FDA50CB955, FFF6F506096CE8B7);
		}

		::System::Boolean get_EnforceConstraints()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GET_ENFORCECONSTRAINTS_OFFSET))(this);
		}

		::System::Void ReadXmlSchema_1(::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::Boolean F544EFCFBA01BF3F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_READXMLSCHEMA_1_OFFSET))(this, E7463CBF5EA2F720, F544EFCFBA01BF3F);
		}

		::System::Void add_Initialized(::System::EventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_ADD_INITIALIZED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RemotingFormat(::System::Data::SerializationFormat E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::SerializationFormat))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SET_REMOTINGFORMAT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Xml::Schema::XmlSchemaComplexType* GetDataSetSchema(::System::Xml::Schema::XmlSchemaSet* F3C6A6F48AD69050)
		{
			return ((::System::Xml::Schema::XmlSchemaComplexType*(*)(::System::Xml::Schema::XmlSchemaSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GETDATASETSCHEMA_OFFSET))(F3C6A6F48AD69050);
		}

		::System::Globalization::CultureInfo* get_Locale()
		{
			return ((::System::Globalization::CultureInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GET_LOCALE_OFFSET))(this);
		}

		::System::Boolean ValidateLocaleConstraint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_VALIDATELOCALECONSTRAINT_OFFSET))(this);
		}

		::System::Boolean MoveToElement_1(::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::Int32 E3BFEC822C6B4AC6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_MOVETOELEMENT_1_OFFSET))(this, E7463CBF5EA2F720, E3BFEC822C6B4AC6);
		}

		::System::Void SerializeDataSetProperties(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SERIALIZEDATASETPROPERTIES_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void FailedEnableConstraints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_FAILEDENABLECONSTRAINTS_OFFSET))(this);
		}

		::System::ComponentModel::ISite* get_Site()
		{
			return ((::System::ComponentModel::ISite*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GET_SITE_OFFSET))(this);
		}

		::System::String* get_MainTableName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_GET_MAINTABLENAME_OFFSET))(this);
		}

		::System::Void DeserializeRelations(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_DESERIALIZERELATIONS_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void set_MainTableName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATASET_SET_MAINTABLENAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
