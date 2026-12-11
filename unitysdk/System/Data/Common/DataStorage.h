#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/Common/StorageType.h"
#include "unitysdk/System/Data/AggregateType.h"
#include "unitysdk/System/Data/DataSetDateTime.h"
#include "unitysdk/System/Object.h"

namespace System { class IFormatProvider; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2, typename T3, typename T4> class Tuple_4; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections { class BitArray; }
namespace System::Collections::Concurrent { template <typename T1, typename T2> class ConcurrentDictionary_2; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataTable; }
namespace System::Xml { class XmlReader; }
namespace System::Xml { class XmlWriter; }
namespace System::Xml::Serialization { class XmlRootAttribute; }

#define SYSTEM_DATA_COMMON_DATASTORAGE_AGGREGATECOUNT_OFFSET UNITYSDK_OFFSET(0x1468A900)
#define SYSTEM_DATA_COMMON_DATASTORAGE_AGGREGATE_OFFSET UNITYSDK_OFFSET(0x1466E6E0)
#define SYSTEM_DATA_COMMON_DATASTORAGE_COMPAREBITS_OFFSET UNITYSDK_OFFSET(0x1466EA90)
#define SYSTEM_DATA_COMMON_DATASTORAGE_CONVERTOBJECTTOXML_OFFSET UNITYSDK_OFFSET(0x1468A330)
#define SYSTEM_DATA_COMMON_DATASTORAGE_CONVERTVALUE_OFFSET UNITYSDK_OFFSET(0x1468AA70)
#define SYSTEM_DATA_COMMON_DATASTORAGE_CONVERTXMLTOOBJECT_OFFSET UNITYSDK_OFFSET(0x1468A6B0)
#define SYSTEM_DATA_COMMON_DATASTORAGE_COPYBITS_OFFSET UNITYSDK_OFFSET(0x1466DEE0)
#define SYSTEM_DATA_COMMON_DATASTORAGE_COPYVALUEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1468AB10)
#define SYSTEM_DATA_COMMON_DATASTORAGE_CREATESTORAGE_OFFSET UNITYSDK_OFFSET(0x1468AB40)
#define SYSTEM_DATA_COMMON_DATASTORAGE_DETERMINEIFVALUETYPE_OFFSET UNITYSDK_OFFSET(0x1468A5B0)
#define SYSTEM_DATA_COMMON_DATASTORAGE_GETBITS_OFFSET UNITYSDK_OFFSET(0x1466DCB0)
#define SYSTEM_DATA_COMMON_DATASTORAGE_GETEMPTYSTORAGEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1468A8C0)
#define SYSTEM_DATA_COMMON_DATASTORAGE_GETQUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x1468AA00)
#define SYSTEM_DATA_COMMON_DATASTORAGE_GETSTORAGETYPE_OFFSET UNITYSDK_OFFSET(0x146787B0)
#define SYSTEM_DATA_COMMON_DATASTORAGE_GETSTRINGLENGTH_OFFSET UNITYSDK_OFFSET(0x1468A390)
#define SYSTEM_DATA_COMMON_DATASTORAGE_GETTYPESTORAGE_OFFSET UNITYSDK_OFFSET(0x1468A700)
#define SYSTEM_DATA_COMMON_DATASTORAGE_GETTYPE_OFFSET UNITYSDK_OFFSET(0x1468A4A0)
#define SYSTEM_DATA_COMMON_DATASTORAGE_GET_DATETIMEMODE_OFFSET UNITYSDK_OFFSET(0x1468AAF0)
#define SYSTEM_DATA_COMMON_DATASTORAGE_GET_FORMATPROVIDER_OFFSET UNITYSDK_OFFSET(0x1466C5B0)
#define SYSTEM_DATA_COMMON_DATASTORAGE_HASVALUE_OFFSET UNITYSDK_OFFSET(0x14677120)
#define SYSTEM_DATA_COMMON_DATASTORAGE_IMPLEMENTSINTERFACES_OFFSET UNITYSDK_OFFSET(0x1468BDA0)
#define SYSTEM_DATA_COMMON_DATASTORAGE_IMPLEMENTSINULLABLEVALUE_OFFSET UNITYSDK_OFFSET(0x1468AA80)
#define SYSTEM_DATA_COMMON_DATASTORAGE_INSPECTTYPEFORINTERFACES_OFFSET UNITYSDK_OFFSET(0x1468BC80)
#define SYSTEM_DATA_COMMON_DATASTORAGE_ISNULL_OFFSET UNITYSDK_OFFSET(0x1468A3A0)
#define SYSTEM_DATA_COMMON_DATASTORAGE_ISOBJECTNULL_OFFSET UNITYSDK_OFFSET(0x146799E0)
#define SYSTEM_DATA_COMMON_DATASTORAGE_ISOBJECTSQLNULL_OFFSET UNITYSDK_OFFSET(0x1468A600)
#define SYSTEM_DATA_COMMON_DATASTORAGE_ISSQLTYPE_1_OFFSET UNITYSDK_OFFSET(0x1468A3C0)
#define SYSTEM_DATA_COMMON_DATASTORAGE_ISSQLTYPE_OFFSET UNITYSDK_OFFSET(0x1468A320)
#define SYSTEM_DATA_COMMON_DATASTORAGE_ISTYPECUSTOMTYPE_1_OFFSET UNITYSDK_OFFSET(0x1468A8B0)
#define SYSTEM_DATA_COMMON_DATASTORAGE_ISTYPECUSTOMTYPE_OFFSET UNITYSDK_OFFSET(0x1468A990)
#define SYSTEM_DATA_COMMON_DATASTORAGE_SETCAPACITY_OFFSET UNITYSDK_OFFSET(0x1466E790)
#define SYSTEM_DATA_COMMON_DATASTORAGE_SETNULLBIT_OFFSET UNITYSDK_OFFSET(0x1466DC10)
#define SYSTEM_DATA_COMMON_DATASTORAGE_SETNULLSTORAGE_OFFSET UNITYSDK_OFFSET(0x1468A380)
#define SYSTEM_DATA_COMMON_DATASTORAGE_SETSTORAGEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1468A8E0)
#define SYSTEM_DATA_COMMON_DATASTORAGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1468BEE0)
#define SYSTEM_DATA_COMMON_DATASTORAGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1466D920)
#define SYSTEM_DATA_COMMON_DATASTORAGE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1466EE70)
#define SYSTEM_DATA_COMMON_DATASTORAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1468A780)

namespace System::Data::Common
{
	inline static constexpr unsigned int DataStorage_TypeDefinitionIndex = 53897;

	class DataStorage : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Type*>** StaticGet_s_storageClassType()
		{
			return (::Il2CppArray<::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(DataStorage_TypeDefinitionIndex)->GetStaticField(0x25B90, 2);
		}
		static ::System::Func_2<::System::Type*, ::System::Tuple_4<::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean>*>** StaticGet_s_inspectTypeForInterfaces()
		{
			return (::System::Func_2<::System::Type*, ::System::Tuple_4<::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean>*>**)Il2CppClass::FromTypeDefinitionIndex(DataStorage_TypeDefinitionIndex)->GetStaticField(0x25B98, 2);
		}
		static ::System::Collections::Concurrent::ConcurrentDictionary_2<::System::Type*, ::System::Tuple_4<::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean>*>** StaticGet_s_typeImplementsInterface()
		{
			return (::System::Collections::Concurrent::ConcurrentDictionary_2<::System::Type*, ::System::Tuple_4<::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean>*>**)Il2CppClass::FromTypeDefinitionIndex(DataStorage_TypeDefinitionIndex)->GetStaticField(0x25BA0, 2);
		}
		::System::Data::DataColumn* _column; // 0x10
		::System::Type* _dataType; // 0x18
		::System::Object* _nullValue; // 0x20
		::System::Collections::BitArray* _dbNullBits; // 0x28
		::System::Object* _defaultValue; // 0x30
		::System::Data::DataTable* _table; // 0x38
		::System::Boolean _isCustomDefinedType; // 0x40
		::System::Boolean _isStringType; // 0x41
		::System::Boolean _isValueType; // 0x42
		::System::Boolean _isCloneable; // 0x43
		::System::Data::Common::StorageType _storageTypeCode; // 0x44

		::System::Void _ctor(::System::Data::DataColumn* BADA50C22872E992, ::System::Type* F001312809ED3B48, ::System::Object* B4A7C8BA7EECA1DB, ::System::Object* AA659940F06193D9, ::System::Boolean BF9EF3A2ADE5FD7B, ::System::Data::Common::StorageType E2E37D84B5C9ACDE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*, ::System::Type*, ::System::Object*, ::System::Object*, ::System::Boolean, ::System::Data::Common::StorageType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE__CTOR_OFFSET))(this, BADA50C22872E992, F001312809ED3B48, B4A7C8BA7EECA1DB, AA659940F06193D9, BF9EF3A2ADE5FD7B, E2E37D84B5C9ACDE);
		}

		::System::Void _ctor_1(::System::Data::DataColumn* BADA50C22872E992, ::System::Type* F001312809ED3B48, ::System::Object* B4A7C8BA7EECA1DB, ::System::Object* AA659940F06193D9, ::System::Data::Common::StorageType E2E37D84B5C9ACDE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*, ::System::Type*, ::System::Object*, ::System::Object*, ::System::Data::Common::StorageType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE__CTOR_1_OFFSET))(this, BADA50C22872E992, F001312809ED3B48, B4A7C8BA7EECA1DB, AA659940F06193D9, E2E37D84B5C9ACDE);
		}

		::System::Void _ctor_2(::System::Data::DataColumn* BADA50C22872E992, ::System::Type* F001312809ED3B48, ::System::Object* B4A7C8BA7EECA1DB, ::System::Data::Common::StorageType E2E37D84B5C9ACDE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*, ::System::Type*, ::System::Object*, ::System::Data::Common::StorageType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE__CTOR_2_OFFSET))(this, BADA50C22872E992, F001312809ED3B48, B4A7C8BA7EECA1DB, E2E37D84B5C9ACDE);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE__CCTOR_OFFSET))();
		}

		::System::Int32 CompareBits(::System::Int32 B3AC9AFBF363BA0B, ::System::Int32 EA29642199ECB946)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_COMPAREBITS_OFFSET))(this, B3AC9AFBF363BA0B, EA29642199ECB946);
		}

		static ::System::Boolean IsSqlType(::System::Data::Common::StorageType E2E37D84B5C9ACDE)
		{
			return ((::System::Boolean(*)(::System::Data::Common::StorageType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_ISSQLTYPE_OFFSET))(E2E37D84B5C9ACDE);
		}

		::System::Void ConvertObjectToXml(::System::Object* E195662459BB85EA, ::System::Xml::XmlWriter* FF06656B541952F7, ::System::Xml::Serialization::XmlRootAttribute* B1A04E53DDD189CB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Xml::XmlWriter*, ::System::Xml::Serialization::XmlRootAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_CONVERTOBJECTTOXML_OFFSET))(this, E195662459BB85EA, FF06656B541952F7, B1A04E53DDD189CB);
		}

		::System::IFormatProvider* get_FormatProvider()
		{
			return ((::System::IFormatProvider*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_GET_FORMATPROVIDER_OFFSET))(this);
		}

		::System::Void SetCapacity(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_SETCAPACITY_OFFSET))(this, FA172B34FBD2D791);
		}

		::System::Void SetNullStorage(::System::Collections::BitArray* F4534CB29C44F01D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::BitArray*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_SETNULLSTORAGE_OFFSET))(this, F4534CB29C44F01D);
		}

		::System::Int32 GetStringLength(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_GETSTRINGLENGTH_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Boolean IsNull(::System::Int32 BC02289BB0F1D0BC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_ISNULL_OFFSET))(this, BC02289BB0F1D0BC);
		}

		static ::System::Boolean IsSqlType_1(::System::Type* B622DBBE53D4CFAB)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_ISSQLTYPE_1_OFFSET))(B622DBBE53D4CFAB);
		}

		static ::System::Type* GetType(::System::String* E195662459BB85EA)
		{
			return ((::System::Type*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_GETTYPE_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean DetermineIfValueType(::System::Data::Common::StorageType AD6E86BE342D3413, ::System::Type* B622DBBE53D4CFAB)
		{
			return ((::System::Boolean(*)(::System::Data::Common::StorageType, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_DETERMINEIFVALUETYPE_OFFSET))(AD6E86BE342D3413, B622DBBE53D4CFAB);
		}

		::System::Boolean HasValue(::System::Int32 BC02289BB0F1D0BC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_HASVALUE_OFFSET))(this, BC02289BB0F1D0BC);
		}

		static ::System::Boolean IsObjectNull(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_ISOBJECTNULL_OFFSET))(E195662459BB85EA);
		}

		::System::Object* ConvertXmlToObject(::System::Xml::XmlReader* E7AAA4DFFC9047AF, ::System::Xml::Serialization::XmlRootAttribute* B1A04E53DDD189CB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Xml::XmlReader*, ::System::Xml::Serialization::XmlRootAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_CONVERTXMLTOOBJECT_OFFSET))(this, E7AAA4DFFC9047AF, B1A04E53DDD189CB);
		}

		static ::System::Data::Common::StorageType GetStorageType(::System::Type* B622DBBE53D4CFAB)
		{
			return ((::System::Data::Common::StorageType(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_GETSTORAGETYPE_OFFSET))(B622DBBE53D4CFAB);
		}

		static ::System::Type* GetTypeStorage(::System::Data::Common::StorageType E2E37D84B5C9ACDE)
		{
			return ((::System::Type*(*)(::System::Data::Common::StorageType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_GETTYPESTORAGE_OFFSET))(E2E37D84B5C9ACDE);
		}

		::System::Object* GetEmptyStorageInternal(::System::Int32 FA9FB5BCF331DB56)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_GETEMPTYSTORAGEINTERNAL_OFFSET))(this, FA9FB5BCF331DB56);
		}

		static ::System::Boolean IsObjectSqlNull(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_ISOBJECTSQLNULL_OFFSET))(E195662459BB85EA);
		}

		::System::Void SetStorageInternal(::System::Object* B2B37F1C15BB43F1, ::System::Collections::BitArray* F4534CB29C44F01D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Collections::BitArray*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_SETSTORAGEINTERNAL_OFFSET))(this, B2B37F1C15BB43F1, F4534CB29C44F01D);
		}

		::System::Object* AggregateCount(::Il2CppArray<::System::Int32>* FA1E72E623ACA5CE)
		{
			return ((::System::Object*(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_AGGREGATECOUNT_OFFSET))(this, FA1E72E623ACA5CE);
		}

		static ::System::Boolean IsTypeCustomType(::System::Type* F001312809ED3B48)
		{
			return ((::System::Boolean(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_ISTYPECUSTOMTYPE_OFFSET))(F001312809ED3B48);
		}

		static ::System::Boolean IsTypeCustomType_1(::System::Data::Common::StorageType AD6E86BE342D3413)
		{
			return ((::System::Boolean(*)(::System::Data::Common::StorageType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_ISTYPECUSTOMTYPE_1_OFFSET))(AD6E86BE342D3413);
		}

		::System::Void CopyBits(::System::Int32 BE391D73AC15C70F, ::System::Int32 ECA841CAB1A7FEE7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_COPYBITS_OFFSET))(this, BE391D73AC15C70F, ECA841CAB1A7FEE7);
		}

		static ::System::String* GetQualifiedName(::System::Type* F001312809ED3B48)
		{
			return ((::System::String*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_GETQUALIFIEDNAME_OFFSET))(F001312809ED3B48);
		}

		::System::Object* GetBits(::System::Int32 BC02289BB0F1D0BC)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_GETBITS_OFFSET))(this, BC02289BB0F1D0BC);
		}

		::System::Object* ConvertValue(::System::Object* E195662459BB85EA)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_CONVERTVALUE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean ImplementsINullableValue(::System::Data::Common::StorageType AD6E86BE342D3413, ::System::Type* B622DBBE53D4CFAB)
		{
			return ((::System::Boolean(*)(::System::Data::Common::StorageType, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_IMPLEMENTSINULLABLEVALUE_OFFSET))(AD6E86BE342D3413, B622DBBE53D4CFAB);
		}

		::System::Data::DataSetDateTime get_DateTimeMode()
		{
			return ((::System::Data::DataSetDateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_GET_DATETIMEMODE_OFFSET))(this);
		}

		::System::Void CopyValueInternal(::System::Int32 F9C291AAA6D3D08C, ::System::Object* B2B37F1C15BB43F1, ::System::Collections::BitArray* F4534CB29C44F01D, ::System::Int32 ECFE801F1700AA66)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Collections::BitArray*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_COPYVALUEINTERNAL_OFFSET))(this, F9C291AAA6D3D08C, B2B37F1C15BB43F1, F4534CB29C44F01D, ECFE801F1700AA66);
		}

		static ::System::Data::Common::DataStorage* CreateStorage(::System::Data::DataColumn* BADA50C22872E992, ::System::Type* B622DBBE53D4CFAB, ::System::Data::Common::StorageType AD6E86BE342D3413)
		{
			return ((::System::Data::Common::DataStorage*(*)(::System::Data::DataColumn*, ::System::Type*, ::System::Data::Common::StorageType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_CREATESTORAGE_OFFSET))(BADA50C22872E992, B622DBBE53D4CFAB, AD6E86BE342D3413);
		}

		static ::System::Tuple_4<::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean>* InspectTypeForInterfaces(::System::Type* B622DBBE53D4CFAB)
		{
			return ((::System::Tuple_4<::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_INSPECTTYPEFORINTERFACES_OFFSET))(B622DBBE53D4CFAB);
		}

		::System::Void SetNullBit(::System::Int32 BC02289BB0F1D0BC, ::System::Boolean BD376B44B1454F54)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_SETNULLBIT_OFFSET))(this, BC02289BB0F1D0BC, BD376B44B1454F54);
		}

		static ::System::Void ImplementsInterfaces(::System::Data::Common::StorageType AD6E86BE342D3413, ::System::Type* B622DBBE53D4CFAB, ::System::Boolean& FCF04C45FF3CC2E8, ::System::Boolean& AB4D6C9C2C7A0ADE, ::System::Boolean& BAEE76DD81A0CA5C, ::System::Boolean& B7F88C633719FDF5, ::System::Boolean& AE5C37B76E921B1D)
		{
			return ((::System::Void(*)(::System::Data::Common::StorageType, ::System::Type*, ::System::Boolean&, ::System::Boolean&, ::System::Boolean&, ::System::Boolean&, ::System::Boolean&))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_IMPLEMENTSINTERFACES_OFFSET))(AD6E86BE342D3413, B622DBBE53D4CFAB, FCF04C45FF3CC2E8, AB4D6C9C2C7A0ADE, BAEE76DD81A0CA5C, B7F88C633719FDF5, AE5C37B76E921B1D);
		}

		::System::Object* Aggregate(::Il2CppArray<::System::Int32>* FA1E72E623ACA5CE, ::System::Data::AggregateType E5BF7136563FAB18)
		{
			return ((::System::Object*(*)(::PVOID, ::Il2CppArray<::System::Int32>*, ::System::Data::AggregateType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_DATASTORAGE_AGGREGATE_OFFSET))(this, FA1E72E623ACA5CE, E5BF7136563FAB18);
		}
	};
}
