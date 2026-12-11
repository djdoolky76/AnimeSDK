#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/Common/DataStorage.h"
#include "unitysdk/System/Data/SqlTypes/SqlString.h"
#include "unitysdk/System/Data/AggregateType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class BitArray; }
namespace System::Data { class DataColumn; }

#define SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_AGGREGATE_OFFSET UNITYSDK_OFFSET(0x1466CD20)
#define SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_COMPAREVALUETO_OFFSET UNITYSDK_OFFSET(0x1466D630)
#define SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_COMPARE_1_OFFSET UNITYSDK_OFFSET(0x1466D950)
#define SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_COMPARE_OFFSET UNITYSDK_OFFSET(0x1466C7A0)
#define SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_CONVERTOBJECTTOXML_OFFSET UNITYSDK_OFFSET(0x1466C2A0)
#define SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_CONVERTVALUE_OFFSET UNITYSDK_OFFSET(0x1466D9E0)
#define SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_CONVERTXMLTOOBJECT_OFFSET UNITYSDK_OFFSET(0x1466D2D0)
#define SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_COPYVALUE_OFFSET UNITYSDK_OFFSET(0x1466CAF0)
#define SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_COPY_OFFSET UNITYSDK_OFFSET(0x1466C660)
#define SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_GETEMPTYSTORAGE_OFFSET UNITYSDK_OFFSET(0x1466C620)
#define SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_GETSTRINGLENGTH_OFFSET UNITYSDK_OFFSET(0x1466CC30)
#define SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_GET_OFFSET UNITYSDK_OFFSET(0x1466CA60)
#define SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_ISNULL_OFFSET UNITYSDK_OFFSET(0x1466D7A0)
#define SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_SETCAPACITY_OFFSET UNITYSDK_OFFSET(0x1466C730)
#define SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_SETSTORAGE_OFFSET UNITYSDK_OFFSET(0x1466C210)
#define SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_SET_OFFSET UNITYSDK_OFFSET(0x1466C6D0)
#define SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1466D820)

namespace System::Data::Common
{
	inline static constexpr unsigned int SqlStringStorage_TypeDefinitionIndex = 53864;

	class SqlStringStorage : public ::System::Data::Common::DataStorage
	{
	public:
		::Il2CppArray<::System::Data::SqlTypes::SqlString>* _values; // 0x48

		::System::Void _ctor(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE__CTOR_OFFSET))(this, BADA50C22872E992);
		}

		::System::Void SetStorage(::System::Object* B2B37F1C15BB43F1, ::System::Collections::BitArray* F4534CB29C44F01D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Collections::BitArray*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_SETSTORAGE_OFFSET))(this, B2B37F1C15BB43F1, F4534CB29C44F01D);
		}

		::System::String* ConvertObjectToXml(::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_CONVERTOBJECTTOXML_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* GetEmptyStorage(::System::Int32 FA9FB5BCF331DB56)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_GETEMPTYSTORAGE_OFFSET))(this, FA9FB5BCF331DB56);
		}

		::System::Void Copy(::System::Int32 B3AC9AFBF363BA0B, ::System::Int32 EA29642199ECB946)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_COPY_OFFSET))(this, B3AC9AFBF363BA0B, EA29642199ECB946);
		}

		::System::Void Set(::System::Int32 F9C291AAA6D3D08C, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_SET_OFFSET))(this, F9C291AAA6D3D08C, E195662459BB85EA);
		}

		::System::Void SetCapacity(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_SETCAPACITY_OFFSET))(this, FA172B34FBD2D791);
		}

		::System::Int32 Compare(::System::Data::SqlTypes::SqlString A2DBCA773BB961F2, ::System::Data::SqlTypes::SqlString EF09878730F68911)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Data::SqlTypes::SqlString, ::System::Data::SqlTypes::SqlString))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_COMPARE_OFFSET))(this, A2DBCA773BB961F2, EF09878730F68911);
		}

		::System::Object* Get(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_GET_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Void CopyValue(::System::Int32 F9C291AAA6D3D08C, ::System::Object* B2B37F1C15BB43F1, ::System::Collections::BitArray* F4534CB29C44F01D, ::System::Int32 ECFE801F1700AA66)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Collections::BitArray*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_COPYVALUE_OFFSET))(this, F9C291AAA6D3D08C, B2B37F1C15BB43F1, F4534CB29C44F01D, ECFE801F1700AA66);
		}

		::System::Int32 GetStringLength(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_GETSTRINGLENGTH_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Object* Aggregate(::Il2CppArray<::System::Int32>* FA1E72E623ACA5CE, ::System::Data::AggregateType E5BF7136563FAB18)
		{
			return ((::System::Object*(*)(::PVOID, ::Il2CppArray<::System::Int32>*, ::System::Data::AggregateType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_AGGREGATE_OFFSET))(this, FA1E72E623ACA5CE, E5BF7136563FAB18);
		}

		::System::Object* ConvertXmlToObject(::System::String* F26414C46C419C55)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_CONVERTXMLTOOBJECT_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 CompareValueTo(::System::Int32 BC02289BB0F1D0BC, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_COMPAREVALUETO_OFFSET))(this, BC02289BB0F1D0BC, E195662459BB85EA);
		}

		::System::Boolean IsNull(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_ISNULL_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Int32 Compare_1(::System::Int32 B3AC9AFBF363BA0B, ::System::Int32 EA29642199ECB946)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_COMPARE_1_OFFSET))(this, B3AC9AFBF363BA0B, EA29642199ECB946);
		}

		::System::Object* ConvertValue(::System::Object* E195662459BB85EA)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLSTRINGSTORAGE_CONVERTVALUE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
