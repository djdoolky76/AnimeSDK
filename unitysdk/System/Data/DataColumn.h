#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/MarshalByValueComponent.h"
#include "unitysdk/System/Data/Common/StorageType.h"
#include "unitysdk/System/Data/AggregateType.h"
#include "unitysdk/System/Data/DataRowAction.h"
#include "unitysdk/System/Data/DataRowVersion.h"
#include "unitysdk/System/Data/DataSetDateTime.h"
#include "unitysdk/System/Data/MappingType.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class BitArray; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::ComponentModel { class PropertyChangedEventArgs; }
namespace System::ComponentModel { class PropertyChangedEventHandler; }
namespace System::Data { class AutoIncrementValue; }
namespace System::Data { class DataExpression; }
namespace System::Data { class DataRow; }
namespace System::Data { class DataTable; }
namespace System::Data { class Index; }
namespace System::Data { class PropertyCollection; }
namespace System::Data { class SimpleType; }
namespace System::Data::Common { class DataStorage; }
namespace System::Globalization { class CultureInfo; }
namespace System::Xml { class XmlReader; }
namespace System::Xml { class XmlWriter; }
namespace System::Xml::Serialization { class XmlRootAttribute; }

#define SYSTEM_DATA_DATACOLUMN_ADDDEPENDENTCOLUMN_OFFSET UNITYSDK_OFFSET(0x146E6010)
#define SYSTEM_DATA_DATACOLUMN_BINDEXPRESSION_OFFSET UNITYSDK_OFFSET(0x146E5B10)
#define SYSTEM_DATA_DATACOLUMN_CHECKCOLUMNCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x146E9C90)
#define SYSTEM_DATA_DATACOLUMN_CHECKMAXLENGTH_1_OFFSET UNITYSDK_OFFSET(0x146E9670)
#define SYSTEM_DATA_DATACOLUMN_CHECKMAXLENGTH_OFFSET UNITYSDK_OFFSET(0x146E80D0)
#define SYSTEM_DATA_DATACOLUMN_CHECKNOTALLOWNULL_OFFSET UNITYSDK_OFFSET(0x146E56C0)
#define SYSTEM_DATA_DATACOLUMN_CHECKNULLABLE_OFFSET UNITYSDK_OFFSET(0x146E9BB0)
#define SYSTEM_DATA_DATACOLUMN_CHECKUNIQUE_OFFSET UNITYSDK_OFFSET(0x146E9860)
#define SYSTEM_DATA_DATACOLUMN_CLONE_OFFSET UNITYSDK_OFFSET(0x1467F200)
#define SYSTEM_DATA_DATACOLUMN_COMPAREVALUETO_1_OFFSET UNITYSDK_OFFSET(0x14673A20)
#define SYSTEM_DATA_DATACOLUMN_COMPAREVALUETO_OFFSET UNITYSDK_OFFSET(0x146E5CF0)
#define SYSTEM_DATA_DATACOLUMN_COMPARE_OFFSET UNITYSDK_OFFSET(0x14672690)
#define SYSTEM_DATA_DATACOLUMN_CONVERTOBJECTTOXML_1_OFFSET UNITYSDK_OFFSET(0x146E9590)
#define SYSTEM_DATA_DATACOLUMN_CONVERTOBJECTTOXML_OFFSET UNITYSDK_OFFSET(0x146E68E0)
#define SYSTEM_DATA_DATACOLUMN_CONVERTVALUE_OFFSET UNITYSDK_OFFSET(0x146719D0)
#define SYSTEM_DATA_DATACOLUMN_CONVERTXMLTOOBJECT_1_OFFSET UNITYSDK_OFFSET(0x146B1770)
#define SYSTEM_DATA_DATACOLUMN_CONVERTXMLTOOBJECT_OFFSET UNITYSDK_OFFSET(0x146AEE10)
#define SYSTEM_DATA_DATACOLUMN_COPYVALUEINTOSTORE_OFFSET UNITYSDK_OFFSET(0x146E9740)
#define SYSTEM_DATA_DATACOLUMN_COPY_OFFSET UNITYSDK_OFFSET(0x146E9470)
#define SYSTEM_DATA_DATACOLUMN_FINISHINITINPROGRESS_OFFSET UNITYSDK_OFFSET(0x146E64D0)
#define SYSTEM_DATA_DATACOLUMN_FREERECORD_OFFSET UNITYSDK_OFFSET(0x146E5CB0)
#define SYSTEM_DATA_DATACOLUMN_GETAGGREGATEVALUE_OFFSET UNITYSDK_OFFSET(0x146CBD20)
#define SYSTEM_DATA_DATACOLUMN_GETCOLUMNVALUEASSTRING_OFFSET UNITYSDK_OFFSET(0x146E98B0)
#define SYSTEM_DATA_DATACOLUMN_GETDATAROW_OFFSET UNITYSDK_OFFSET(0x146E6880)
#define SYSTEM_DATA_DATACOLUMN_GETEMPTYCOLUMNSTORE_OFFSET UNITYSDK_OFFSET(0x146E6680)
#define SYSTEM_DATA_DATACOLUMN_GETSTRINGLENGTH_OFFSET UNITYSDK_OFFSET(0x146E8430)
#define SYSTEM_DATA_DATACOLUMN_GET_ALLOWDBNULL_OFFSET UNITYSDK_OFFSET(0x146E6A40)
#define SYSTEM_DATA_DATACOLUMN_GET_AUTOINCREMENTCURRENT_OFFSET UNITYSDK_OFFSET(0x146E5B40)
#define SYSTEM_DATA_DATACOLUMN_GET_AUTOINCREMENTSEED_OFFSET UNITYSDK_OFFSET(0x146E5B90)
#define SYSTEM_DATA_DATACOLUMN_GET_AUTOINCREMENTSTEP_OFFSET UNITYSDK_OFFSET(0x146E80A0)
#define SYSTEM_DATA_DATACOLUMN_GET_AUTOINCREMENT_OFFSET UNITYSDK_OFFSET(0x146AD390)
#define SYSTEM_DATA_DATACOLUMN_GET_AUTOINC_OFFSET UNITYSDK_OFFSET(0x146E7B70)
#define SYSTEM_DATA_DATACOLUMN_GET_CAPTION_OFFSET UNITYSDK_OFFSET(0x146E9840)
#define SYSTEM_DATA_DATACOLUMN_GET_COLUMNMAPPING_OFFSET UNITYSDK_OFFSET(0x146E8850)
#define SYSTEM_DATA_DATACOLUMN_GET_COLUMNNAME_OFFSET UNITYSDK_OFFSET(0x146E6B40)
#define SYSTEM_DATA_DATACOLUMN_GET_COMPUTED_OFFSET UNITYSDK_OFFSET(0x14682C00)
#define SYSTEM_DATA_DATACOLUMN_GET_DATAEXPRESSION_OFFSET UNITYSDK_OFFSET(0x146E6990)
#define SYSTEM_DATA_DATACOLUMN_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x146E86F0)
#define SYSTEM_DATA_DATACOLUMN_GET_DATETIMEMODE_OFFSET UNITYSDK_OFFSET(0x146E7C20)
#define SYSTEM_DATA_DATACOLUMN_GET_DEFAULTVALUEISNULL_OFFSET UNITYSDK_OFFSET(0x146E7C30)
#define SYSTEM_DATA_DATACOLUMN_GET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x146AD3B0)
#define SYSTEM_DATA_DATACOLUMN_GET_ENCODEDCOLUMNNAME_OFFSET UNITYSDK_OFFSET(0x146B1690)
#define SYSTEM_DATA_DATACOLUMN_GET_EXPRESSION_OFFSET UNITYSDK_OFFSET(0x1467F950)
#define SYSTEM_DATA_DATACOLUMN_GET_EXTENDEDPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1467F8C0)
#define SYSTEM_DATA_DATACOLUMN_GET_FORMATPROVIDER_OFFSET UNITYSDK_OFFSET(0x146E8680)
#define SYSTEM_DATA_DATACOLUMN_GET_HASDATA_OFFSET UNITYSDK_OFFSET(0x146E6E40)
#define SYSTEM_DATA_DATACOLUMN_GET_IMPLEMENTSICHANGETRACKING_OFFSET UNITYSDK_OFFSET(0x146E5F70)
#define SYSTEM_DATA_DATACOLUMN_GET_IMPLEMENTSINULLABLE_OFFSET UNITYSDK_OFFSET(0x146E5C80)
#define SYSTEM_DATA_DATACOLUMN_GET_IMPLEMENTSIREVERTIBLECHANGETRACKING_OFFSET UNITYSDK_OFFSET(0x146E7DF0)
#define SYSTEM_DATA_DATACOLUMN_GET_IMPLEMENTSIXMLSERIALIZABLE_OFFSET UNITYSDK_OFFSET(0x146E8C30)
#define SYSTEM_DATA_DATACOLUMN_GET_ISCUSTOMTYPE_OFFSET UNITYSDK_OFFSET(0x146B15D0)
#define SYSTEM_DATA_DATACOLUMN_GET_ISSQLTYPE_OFFSET UNITYSDK_OFFSET(0x146E61F0)
#define SYSTEM_DATA_DATACOLUMN_GET_ISVALUETYPE_OFFSET UNITYSDK_OFFSET(0x146E5C90)
#define SYSTEM_DATA_DATACOLUMN_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14674340)
#define SYSTEM_DATA_DATACOLUMN_GET_LOCALE_OFFSET UNITYSDK_OFFSET(0x146E6A00)
#define SYSTEM_DATA_DATACOLUMN_GET_MAXLENGTH_OFFSET UNITYSDK_OFFSET(0x146E6A20)
#define SYSTEM_DATA_DATACOLUMN_GET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x146B1740)
#define SYSTEM_DATA_DATACOLUMN_GET_OBJECTID_OFFSET UNITYSDK_OFFSET(0x146E8700)
#define SYSTEM_DATA_DATACOLUMN_GET_ORDINAL_OFFSET UNITYSDK_OFFSET(0x146EA420)
#define SYSTEM_DATA_DATACOLUMN_GET_PREFIX_OFFSET UNITYSDK_OFFSET(0x146E6A30)
#define SYSTEM_DATA_DATACOLUMN_GET_READONLY_OFFSET UNITYSDK_OFFSET(0x146E8840)
#define SYSTEM_DATA_DATACOLUMN_GET_SIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x146E9460)
#define SYSTEM_DATA_DATACOLUMN_GET_SORTINDEX_OFFSET UNITYSDK_OFFSET(0x146E5BD0)
#define SYSTEM_DATA_DATACOLUMN_GET_TABLE_OFFSET UNITYSDK_OFFSET(0x146E9E60)
#define SYSTEM_DATA_DATACOLUMN_GET_UNIQUE_OFFSET UNITYSDK_OFFSET(0x146E5BC0)
#define SYSTEM_DATA_DATACOLUMN_GET_XMLDATATYPE_OFFSET UNITYSDK_OFFSET(0x146E6B50)
#define SYSTEM_DATA_DATACOLUMN_HANDLEDEPENDENTCOLUMNLIST_OFFSET UNITYSDK_OFFSET(0x146E8C40)
#define SYSTEM_DATA_DATACOLUMN_INITIALIZERECORD_OFFSET UNITYSDK_OFFSET(0x146E5F80)
#define SYSTEM_DATA_DATACOLUMN_INIT_OFFSET UNITYSDK_OFFSET(0x146AD550)
#define SYSTEM_DATA_DATACOLUMN_INSURESTORAGE_OFFSET UNITYSDK_OFFSET(0x146E5EF0)
#define SYSTEM_DATA_DATACOLUMN_INTERNALUNIQUE_OFFSET UNITYSDK_OFFSET(0x146E9C80)
#define SYSTEM_DATA_DATACOLUMN_ISAUTOINCREMENTTYPE_OFFSET UNITYSDK_OFFSET(0x146E6D80)
#define SYSTEM_DATA_DATACOLUMN_ISINRELATION_OFFSET UNITYSDK_OFFSET(0x146E8E90)
#define SYSTEM_DATA_DATACOLUMN_ISMAXLENGTHVIOLATED_OFFSET UNITYSDK_OFFSET(0x1469BEF0)
#define SYSTEM_DATA_DATACOLUMN_ISNOTALLOWDBNULLVIOLATED_OFFSET UNITYSDK_OFFSET(0x1469BD90)
#define SYSTEM_DATA_DATACOLUMN_ISVALUECUSTOMTYPEINSTANCE_OFFSET UNITYSDK_OFFSET(0x146E94A0)
#define SYSTEM_DATA_DATACOLUMN_ONPROPERTYCHANGING_OFFSET UNITYSDK_OFFSET(0x146E7DC0)
#define SYSTEM_DATA_DATACOLUMN_ONSETDATASET_OFFSET UNITYSDK_OFFSET(0x146E6160)
#define SYSTEM_DATA_DATACOLUMN_RAISEPROPERTYCHANGING_OFFSET UNITYSDK_OFFSET(0x146E6170)
#define SYSTEM_DATA_DATACOLUMN_REMOVEDEPENDENTCOLUMN_OFFSET UNITYSDK_OFFSET(0x146E7E00)
#define SYSTEM_DATA_DATACOLUMN_SETCAPACITY_OFFSET UNITYSDK_OFFSET(0x146E5E40)
#define SYSTEM_DATA_DATACOLUMN_SETMAXLENGTHSIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x146E8AC0)
#define SYSTEM_DATA_DATACOLUMN_SETORDINALINTERNAL_OFFSET UNITYSDK_OFFSET(0x146E7C40)
#define SYSTEM_DATA_DATACOLUMN_SETSTORAGE_OFFSET UNITYSDK_OFFSET(0x146E9E70)
#define SYSTEM_DATA_DATACOLUMN_SETTABLE_OFFSET UNITYSDK_OFFSET(0x146E8770)
#define SYSTEM_DATA_DATACOLUMN_SETVALUE_OFFSET UNITYSDK_OFFSET(0x146E6730)
#define SYSTEM_DATA_DATACOLUMN_SET_ALLOWDBNULL_OFFSET UNITYSDK_OFFSET(0x146904B0)
#define SYSTEM_DATA_DATACOLUMN_SET_AUTOINCREMENTCURRENT_OFFSET UNITYSDK_OFFSET(0x146E8460)
#define SYSTEM_DATA_DATACOLUMN_SET_AUTOINCREMENTSEED_OFFSET UNITYSDK_OFFSET(0x146E9A00)
#define SYSTEM_DATA_DATACOLUMN_SET_AUTOINCREMENTSTEP_OFFSET UNITYSDK_OFFSET(0x146E7EF0)
#define SYSTEM_DATA_DATACOLUMN_SET_AUTOINCREMENT_OFFSET UNITYSDK_OFFSET(0x146E6B60)
#define SYSTEM_DATA_DATACOLUMN_SET_CAPTION_OFFSET UNITYSDK_OFFSET(0x146E69A0)
#define SYSTEM_DATA_DATACOLUMN_SET_COLUMNMAPPING_OFFSET UNITYSDK_OFFSET(0x146E6200)
#define SYSTEM_DATA_DATACOLUMN_SET_COLUMNNAME_OFFSET UNITYSDK_OFFSET(0x14691EA0)
#define SYSTEM_DATA_DATACOLUMN_SET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x146E6E50)
#define SYSTEM_DATA_DATACOLUMN_SET_DATETIMEMODE_OFFSET UNITYSDK_OFFSET(0x146E9780)
#define SYSTEM_DATA_DATACOLUMN_SET_DEFAULTVALUE_OFFSET UNITYSDK_OFFSET(0x14690960)
#define SYSTEM_DATA_DATACOLUMN_SET_EXPRESSION_OFFSET UNITYSDK_OFFSET(0x1467F970)
#define SYSTEM_DATA_DATACOLUMN_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x146B1340)
#define SYSTEM_DATA_DATACOLUMN_SET_MAXLENGTH_OFFSET UNITYSDK_OFFSET(0x146E9080)
#define SYSTEM_DATA_DATACOLUMN_SET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x146906B0)
#define SYSTEM_DATA_DATACOLUMN_SET_PREFIX_OFFSET UNITYSDK_OFFSET(0x146E8860)
#define SYSTEM_DATA_DATACOLUMN_SET_READONLY_OFFSET UNITYSDK_OFFSET(0x146E6A50)
#define SYSTEM_DATA_DATACOLUMN_SET_SIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x14690450)
#define SYSTEM_DATA_DATACOLUMN_SET_UNIQUE_OFFSET UNITYSDK_OFFSET(0x146E9F40)
#define SYSTEM_DATA_DATACOLUMN_SET_XMLDATATYPE_OFFSET UNITYSDK_OFFSET(0x146E56B0)
#define SYSTEM_DATA_DATACOLUMN_TOSTRING_OFFSET UNITYSDK_OFFSET(0x146E8710)
#define SYSTEM_DATA_DATACOLUMN_UPDATECOLUMNTYPE_OFFSET UNITYSDK_OFFSET(0x146E64F0)
#define SYSTEM_DATA_DATACOLUMN__CTOR_1_OFFSET UNITYSDK_OFFSET(0x146E9440)
#define SYSTEM_DATA_DATACOLUMN__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14690160)
#define SYSTEM_DATA_DATACOLUMN__CTOR_OFFSET UNITYSDK_OFFSET(0x146E5FD0)

namespace System::Data
{
	inline static constexpr unsigned int DataColumn_TypeDefinitionIndex = 53965;

	class DataColumn : public ::System::ComponentModel::MarshalByValueComponent
	{
	public:
		static ::System::Int32* StaticGet_s_objectTypeCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DataColumn_TypeDefinitionIndex)->GetStaticField(0xA358, 1);
		}
		::System::String* _encodedColumnName; // 0x20
		::System::Data::Index* _sortIndex; // 0x28
		::System::Object* _defaultValue; // 0x30
		::System::Data::DataExpression* _expression; // 0x38
		::System::String* _caption; // 0x40
		::System::Collections::Generic::List_1<::System::Data::DataColumn*>* _dependentColumns; // 0x48
		::System::Type* _dataType; // 0x50
		::System::Data::SimpleType* _simpleType; // 0x58
		::System::String* _columnUri; // 0x60
		::System::String* _columnName; // 0x68
		::System::String* _columnPrefix; // 0x70
		::System::String* _XmlDataType_k__BackingField; // 0x78
		::System::Data::DataTable* _table; // 0x80
		::System::Data::PropertyCollection* _extendedProperties; // 0x88
		::System::ComponentModel::PropertyChangedEventHandler* PropertyChanging; // 0x90
		::System::Data::AutoIncrementValue* _autoInc; // 0x98
		::System::Data::Common::DataStorage* _storage; // 0xA0
		::System::Int32 _hashCode; // 0xA8
		::System::Int32 _objectID; // 0xAC
		::System::Boolean _unique; // 0xB0
		::System::Boolean _implementsINullable; // 0xB1
		::System::Boolean _implementsIRevertibleChangeTracking; // 0xB2
		::System::Boolean _defaultValueIsNull; // 0xB3
		::System::Boolean _implementsIChangeTracking; // 0xB4
		::System::Byte _padding0[0x3];
		::System::Data::Common::StorageType _storageType; // 0xB8
		::System::Int32 _errors; // 0xBC
		::System::Data::MappingType _columnMapping; // 0xC0
		::System::Int32 _maxLength; // 0xC4
		::System::Boolean _isSqlType; // 0xC8
		::System::Boolean _implementsIXMLSerializable; // 0xC9
		::System::Boolean _allowNull; // 0xCA
		::System::Boolean _readOnly; // 0xCB
		::System::Data::DataSetDateTime _dateTimeMode; // 0xCC
		::System::Int32 _ordinal; // 0xD0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::String* A94B1E78DB76E132, ::System::Type* B622DBBE53D4CFAB)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN__CTOR_1_OFFSET))(this, A94B1E78DB76E132, B622DBBE53D4CFAB);
		}

		::System::Void _ctor_2(::System::String* A94B1E78DB76E132, ::System::Type* B622DBBE53D4CFAB, ::System::String* FCC90DA54CC7EB28, ::System::Data::MappingType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Type*, ::System::String*, ::System::Data::MappingType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN__CTOR_2_OFFSET))(this, A94B1E78DB76E132, B622DBBE53D4CFAB, FCC90DA54CC7EB28, F001312809ED3B48);
		}

		::System::Void set_XmlDataType(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_XMLDATATYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AllowDBNull(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_ALLOWDBNULL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BindExpression()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_BINDEXPRESSION_OFFSET))(this);
		}

		::System::Object* get_AutoIncrementCurrent()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_AUTOINCREMENTCURRENT_OFFSET))(this);
		}

		::System::Boolean get_Unique()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_UNIQUE_OFFSET))(this);
		}

		::System::Void CheckNotAllowNull()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_CHECKNOTALLOWNULL_OFFSET))(this);
		}

		::System::Data::Index* get_SortIndex()
		{
			return ((::System::Data::Index*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_SORTINDEX_OFFSET))(this);
		}

		::System::String* get_Expression()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_EXPRESSION_OFFSET))(this);
		}

		::System::Boolean get_ImplementsINullable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_IMPLEMENTSINULLABLE_OFFSET))(this);
		}

		::System::String* get_EncodedColumnName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_ENCODEDCOLUMNNAME_OFFSET))(this);
		}

		::System::Boolean get_IsValueType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_ISVALUETYPE_OFFSET))(this);
		}

		::System::Void FreeRecord(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_FREERECORD_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Boolean IsNotAllowDBNullViolated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_ISNOTALLOWDBNULLVIOLATED_OFFSET))(this);
		}

		::System::Boolean CompareValueTo(::System::Int32 BDB1C50543FC7030, ::System::Object* E195662459BB85EA, ::System::Boolean A484E2E0ABE192A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_COMPAREVALUETO_OFFSET))(this, BDB1C50543FC7030, E195662459BB85EA, A484E2E0ABE192A4);
		}

		::System::Void SetCapacity(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SETCAPACITY_OFFSET))(this, FA172B34FBD2D791);
		}

		::System::Boolean get_ImplementsIChangeTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_IMPLEMENTSICHANGETRACKING_OFFSET))(this);
		}

		::System::Void Init(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_INIT_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Void InitializeRecord(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_INITIALIZERECORD_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Void AddDependentColumn(::System::Data::DataColumn* B6B9D593B6D18DFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_ADDDEPENDENTCOLUMN_OFFSET))(this, B6B9D593B6D18DFD);
		}

		::System::Void OnSetDataSet()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_ONSETDATASET_OFFSET))(this);
		}

		::System::Void RaisePropertyChanging(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_RAISEPROPERTYCHANGING_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Boolean get_IsSqlType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_ISSQLTYPE_OFFSET))(this);
		}

		::System::Void set_ColumnMapping(::System::Data::MappingType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::MappingType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_COLUMNMAPPING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void FinishInitInProgress()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_FINISHINITINPROGRESS_OFFSET))(this);
		}

		::System::Void UpdateColumnType(::System::Type* F001312809ED3B48, ::System::Data::Common::StorageType AD6E86BE342D3413)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Data::Common::StorageType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_UPDATECOLUMNTYPE_OFFSET))(this, F001312809ED3B48, AD6E86BE342D3413);
		}

		::System::Object* GetEmptyColumnStore(::System::Int32 FA9FB5BCF331DB56)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GETEMPTYCOLUMNSTORE_OFFSET))(this, FA9FB5BCF331DB56);
		}

		::System::Data::PropertyCollection* get_ExtendedProperties()
		{
			return ((::System::Data::PropertyCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_EXTENDEDPROPERTIES_OFFSET))(this);
		}

		::System::Void SetValue(::System::Int32 F9C291AAA6D3D08C, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SETVALUE_OFFSET))(this, F9C291AAA6D3D08C, E195662459BB85EA);
		}

		::System::String* ConvertObjectToXml(::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_CONVERTOBJECTTOXML_OFFSET))(this, E195662459BB85EA);
		}

		::System::Data::DataExpression* get_DataExpression()
		{
			return ((::System::Data::DataExpression*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_DATAEXPRESSION_OFFSET))(this);
		}

		::System::Void set_Caption(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_CAPTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* get_Item(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_ITEM_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Int32 Compare(::System::Int32 BDB1C50543FC7030, ::System::Int32 B60436814EF21FD8)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_COMPARE_OFFSET))(this, BDB1C50543FC7030, B60436814EF21FD8);
		}

		::System::Object* ConvertXmlToObject(::System::String* F26414C46C419C55)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_CONVERTXMLTOOBJECT_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get_MaxLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_MAXLENGTH_OFFSET))(this);
		}

		::System::Void set_ColumnName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_COLUMNNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Prefix()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_PREFIX_OFFSET))(this);
		}

		::System::Boolean get_AllowDBNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_ALLOWDBNULL_OFFSET))(this);
		}

		::System::Void set_ReadOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_READONLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ColumnName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_COLUMNNAME_OFFSET))(this);
		}

		::System::String* get_XmlDataType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_XMLDATATYPE_OFFSET))(this);
		}

		::System::Void set_AutoIncrement(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_AUTOINCREMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Data::DataSetDateTime get_DateTimeMode()
		{
			return ((::System::Data::DataSetDateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_DATETIMEMODE_OFFSET))(this);
		}

		::System::Object* GetAggregateValue(::Il2CppArray<::System::Int32>* FF33832E00B3C1C8, ::System::Data::AggregateType E5BF7136563FAB18)
		{
			return ((::System::Object*(*)(::PVOID, ::Il2CppArray<::System::Int32>*, ::System::Data::AggregateType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GETAGGREGATEVALUE_OFFSET))(this, FF33832E00B3C1C8, E5BF7136563FAB18);
		}

		::System::Boolean get_DefaultValueIsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_DEFAULTVALUEISNULL_OFFSET))(this);
		}

		::System::Void SetOrdinalInternal(::System::Int32 AAC7F4083BD57A32)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SETORDINALINTERNAL_OFFSET))(this, AAC7F4083BD57A32);
		}

		::System::Object* ConvertValue(::System::Object* E195662459BB85EA)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_CONVERTVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnPropertyChanging(::System::ComponentModel::PropertyChangedEventArgs* F0EF4378F70D4425)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::PropertyChangedEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_ONPROPERTYCHANGING_OFFSET))(this, F0EF4378F70D4425);
		}

		::System::Boolean get_ImplementsIRevertibleChangeTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_IMPLEMENTSIREVERTIBLECHANGETRACKING_OFFSET))(this);
		}

		::System::Data::AutoIncrementValue* get_AutoInc()
		{
			return ((::System::Data::AutoIncrementValue*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_AUTOINC_OFFSET))(this);
		}

		::System::Void RemoveDependentColumn(::System::Data::DataColumn* B6B9D593B6D18DFD)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_REMOVEDEPENDENTCOLUMN_OFFSET))(this, B6B9D593B6D18DFD);
		}

		::System::Void set_AutoIncrementStep(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_AUTOINCREMENTSTEP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean CheckMaxLength()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_CHECKMAXLENGTH_OFFSET))(this);
		}

		::System::Void set_Item(::System::Int32 F9C291AAA6D3D08C, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_ITEM_OFFSET))(this, F9C291AAA6D3D08C, E195662459BB85EA);
		}

		::System::String* get_Namespace()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_NAMESPACE_OFFSET))(this);
		}

		::System::Void set_AutoIncrementCurrent(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_AUTOINCREMENTCURRENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* ConvertXmlToObject_1(::System::Xml::XmlReader* E7AAA4DFFC9047AF, ::System::Xml::Serialization::XmlRootAttribute* B1A04E53DDD189CB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Xml::Serialization::XmlRootAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_CONVERTXMLTOOBJECT_1_OFFSET))(this, E7AAA4DFFC9047AF, B1A04E53DDD189CB);
		}

		::System::Type* get_DataType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_DATATYPE_OFFSET))(this);
		}

		::System::Int32 get_ObjectID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_OBJECTID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_TOSTRING_OFFSET))(this);
		}

		::System::Void SetTable(::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SETTABLE_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Boolean get_ReadOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_READONLY_OFFSET))(this);
		}

		::System::Data::MappingType get_ColumnMapping()
		{
			return ((::System::Data::MappingType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_COLUMNMAPPING_OFFSET))(this);
		}

		::System::Void set_DefaultValue(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_DEFAULTVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Prefix(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_PREFIX_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean IsAutoIncrementType(::System::Type* B622DBBE53D4CFAB)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_ISAUTOINCREMENTTYPE_OFFSET))(B622DBBE53D4CFAB);
		}

		::System::Void InsureStorage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_INSURESTORAGE_OFFSET))(this);
		}

		::System::Int32 GetStringLength(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GETSTRINGLENGTH_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Void SetMaxLengthSimpleType()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SETMAXLENGTHSIMPLETYPE_OFFSET))(this);
		}

		::System::Data::DataRow* GetDataRow(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Data::DataRow*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GETDATAROW_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void set_SimpleType(::System::Data::SimpleType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::SimpleType*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_SIMPLETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::IFormatProvider* get_FormatProvider()
		{
			return ((::System::IFormatProvider*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_FORMATPROVIDER_OFFSET))(this);
		}

		::System::Object* get_DefaultValue()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_DEFAULTVALUE_OFFSET))(this);
		}

		::System::Boolean get_ImplementsIXMLSerializable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_IMPLEMENTSIXMLSERIALIZABLE_OFFSET))(this);
		}

		::System::Void set_Expression(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_EXPRESSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_AutoIncrement()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_AUTOINCREMENT_OFFSET))(this);
		}

		::System::Boolean IsInRelation()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_ISINRELATION_OFFSET))(this);
		}

		::System::Boolean get_HasData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_HASDATA_OFFSET))(this);
		}

		::System::Data::DataColumn* Clone()
		{
			return ((::System::Data::DataColumn*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_CLONE_OFFSET))(this);
		}

		::System::Data::SimpleType* get_SimpleType()
		{
			return ((::System::Data::SimpleType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_SIMPLETYPE_OFFSET))(this);
		}

		::System::Void HandleDependentColumnList(::System::Data::DataExpression* FB23E508C54F16AB, ::System::Data::DataExpression* B4EA5851BB22884C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataExpression*, ::System::Data::DataExpression*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_HANDLEDEPENDENTCOLUMNLIST_OFFSET))(this, FB23E508C54F16AB, B4EA5851BB22884C);
		}

		::System::Globalization::CultureInfo* get_Locale()
		{
			return ((::System::Globalization::CultureInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_LOCALE_OFFSET))(this);
		}

		::System::Void Copy(::System::Int32 BE391D73AC15C70F, ::System::Int32 ECA841CAB1A7FEE7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_COPY_OFFSET))(this, BE391D73AC15C70F, ECA841CAB1A7FEE7);
		}

		::System::Boolean IsValueCustomTypeInstance(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_ISVALUECUSTOMTYPEINSTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ConvertObjectToXml_1(::System::Object* E195662459BB85EA, ::System::Xml::XmlWriter* FF06656B541952F7, ::System::Xml::Serialization::XmlRootAttribute* B1A04E53DDD189CB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Xml::XmlWriter*, ::System::Xml::Serialization::XmlRootAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_CONVERTOBJECTTOXML_1_OFFSET))(this, E195662459BB85EA, FF06656B541952F7, B1A04E53DDD189CB);
		}

		::System::Void CheckMaxLength_1(::System::Data::DataRow* A1936B19E217C63E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_CHECKMAXLENGTH_1_OFFSET))(this, A1936B19E217C63E);
		}

		::System::Void CopyValueIntoStore(::System::Int32 F9C291AAA6D3D08C, ::System::Object* B2B37F1C15BB43F1, ::System::Collections::BitArray* F4534CB29C44F01D, ::System::Int32 ECFE801F1700AA66)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Collections::BitArray*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_COPYVALUEINTOSTORE_OFFSET))(this, F9C291AAA6D3D08C, B2B37F1C15BB43F1, F4534CB29C44F01D, ECFE801F1700AA66);
		}

		::System::Int32 CompareValueTo_1(::System::Int32 BDB1C50543FC7030, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_COMPAREVALUETO_1_OFFSET))(this, BDB1C50543FC7030, E195662459BB85EA);
		}

		::System::Boolean get_Computed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_COMPUTED_OFFSET))(this);
		}

		::System::Void set_DateTimeMode(::System::Data::DataSetDateTime E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataSetDateTime))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_DATETIMEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Caption()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_CAPTION_OFFSET))(this);
		}

		::System::Void set_Namespace(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_NAMESPACE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CheckUnique()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_CHECKUNIQUE_OFFSET))(this);
		}

		::System::String* GetColumnValueAsString(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataRowVersion BA5D5CDA73A672EC)
		{
			return ((::System::String*(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataRowVersion))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GETCOLUMNVALUEASSTRING_OFFSET))(this, AE9AFA4C0B73C141, BA5D5CDA73A672EC);
		}

		::System::Boolean IsMaxLengthViolated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_ISMAXLENGTHVIOLATED_OFFSET))(this);
		}

		::System::Void set_AutoIncrementSeed(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_AUTOINCREMENTSEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void CheckNullable(::System::Data::DataRow* AE9AFA4C0B73C141)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_CHECKNULLABLE_OFFSET))(this, AE9AFA4C0B73C141);
		}

		::System::Void set_DataType(::System::Type* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_DATATYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_AutoIncrementSeed()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_AUTOINCREMENTSEED_OFFSET))(this);
		}

		::System::Void set_MaxLength(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_MAXLENGTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InternalUnique(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_INTERNALUNIQUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_AutoIncrementStep()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_AUTOINCREMENTSTEP_OFFSET))(this);
		}

		::System::Boolean get_IsCustomType()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_ISCUSTOMTYPE_OFFSET))(this);
		}

		::System::Void CheckColumnConstraint(::System::Data::DataRow* AE9AFA4C0B73C141, ::System::Data::DataRowAction B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataRow*, ::System::Data::DataRowAction))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_CHECKCOLUMNCONSTRAINT_OFFSET))(this, AE9AFA4C0B73C141, B68FE63E3C4511BA);
		}

		::System::Data::DataTable* get_Table()
		{
			return ((::System::Data::DataTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_TABLE_OFFSET))(this);
		}

		::System::Void SetStorage(::System::Object* B2B37F1C15BB43F1, ::System::Collections::BitArray* F4534CB29C44F01D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Collections::BitArray*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SETSTORAGE_OFFSET))(this, B2B37F1C15BB43F1, F4534CB29C44F01D);
		}

		::System::Void set_Unique(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_SET_UNIQUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Ordinal()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_DATACOLUMN_GET_ORDINAL_OFFSET))(this);
		}
	};
}
