#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/Common/DataStorage.h"
#include "unitysdk/System/Data/SqlTypes/SqlBinary.h"
#include "unitysdk/System/Data/AggregateType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class BitArray; }
namespace System::Data { class DataColumn; }

#define SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_AGGREGATE_OFFSET UNITYSDK_OFFSET(0x14794630)
#define SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_COMPAREVALUETO_OFFSET UNITYSDK_OFFSET(0x14794BF0)
#define SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_COMPARE_OFFSET UNITYSDK_OFFSET(0x14794FA0)
#define SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_CONVERTOBJECTTOXML_OFFSET UNITYSDK_OFFSET(0x147948E0)
#define SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_CONVERTVALUE_OFFSET UNITYSDK_OFFSET(0x147945D0)
#define SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_CONVERTXMLTOOBJECT_OFFSET UNITYSDK_OFFSET(0x14794280)
#define SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_COPYVALUE_OFFSET UNITYSDK_OFFSET(0x14794050)
#define SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_COPY_OFFSET UNITYSDK_OFFSET(0x14794F40)
#define SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_GETEMPTYSTORAGE_OFFSET UNITYSDK_OFFSET(0x14794160)
#define SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_GET_OFFSET UNITYSDK_OFFSET(0x14794860)
#define SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_ISNULL_OFFSET UNITYSDK_OFFSET(0x147941A0)
#define SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_SETCAPACITY_OFFSET UNITYSDK_OFFSET(0x147951D0)
#define SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_SETSTORAGE_OFFSET UNITYSDK_OFFSET(0x14795140)
#define SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_SET_OFFSET UNITYSDK_OFFSET(0x14794230)
#define SYSTEM_DATA_COMMON_SQLBINARYSTORAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x14795050)

namespace System::Data::Common
{
	inline static constexpr unsigned int SqlBinaryStorage_TypeDefinitionIndex = 54059;

	class SqlBinaryStorage : public ::System::Data::Common::DataStorage
	{
	public:
		::Il2CppArray<::System::Data::SqlTypes::SqlBinary>* _values; // 0x48

		::System::Void _ctor(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLBINARYSTORAGE__CTOR_OFFSET))(this, BADA50C22872E992);
		}

		::System::Void CopyValue(::System::Int32 F9C291AAA6D3D08C, ::System::Object* B2B37F1C15BB43F1, ::System::Collections::BitArray* F4534CB29C44F01D, ::System::Int32 ECFE801F1700AA66)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Collections::BitArray*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_COPYVALUE_OFFSET))(this, F9C291AAA6D3D08C, B2B37F1C15BB43F1, F4534CB29C44F01D, ECFE801F1700AA66);
		}

		::System::Object* GetEmptyStorage(::System::Int32 FA9FB5BCF331DB56)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_GETEMPTYSTORAGE_OFFSET))(this, FA9FB5BCF331DB56);
		}

		::System::Boolean IsNull(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_ISNULL_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Void Set(::System::Int32 F9C291AAA6D3D08C, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_SET_OFFSET))(this, F9C291AAA6D3D08C, E195662459BB85EA);
		}

		::System::Object* ConvertXmlToObject(::System::String* F26414C46C419C55)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_CONVERTXMLTOOBJECT_OFFSET))(this, F26414C46C419C55);
		}

		::System::Object* ConvertValue(::System::Object* E195662459BB85EA)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_CONVERTVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* Aggregate(::Il2CppArray<::System::Int32>* FF33832E00B3C1C8, ::System::Data::AggregateType E5BF7136563FAB18)
		{
			return ((::System::Object*(*)(::PVOID, ::Il2CppArray<::System::Int32>*, ::System::Data::AggregateType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_AGGREGATE_OFFSET))(this, FF33832E00B3C1C8, E5BF7136563FAB18);
		}

		::System::Object* Get(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_GET_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::String* ConvertObjectToXml(::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_CONVERTOBJECTTOXML_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CompareValueTo(::System::Int32 BC02289BB0F1D0BC, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_COMPAREVALUETO_OFFSET))(this, BC02289BB0F1D0BC, E195662459BB85EA);
		}

		::System::Void Copy(::System::Int32 B3AC9AFBF363BA0B, ::System::Int32 EA29642199ECB946)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_COPY_OFFSET))(this, B3AC9AFBF363BA0B, EA29642199ECB946);
		}

		::System::Int32 Compare(::System::Int32 B3AC9AFBF363BA0B, ::System::Int32 EA29642199ECB946)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_COMPARE_OFFSET))(this, B3AC9AFBF363BA0B, EA29642199ECB946);
		}

		::System::Void SetStorage(::System::Object* B2B37F1C15BB43F1, ::System::Collections::BitArray* F4534CB29C44F01D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Collections::BitArray*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_SETSTORAGE_OFFSET))(this, B2B37F1C15BB43F1, F4534CB29C44F01D);
		}

		::System::Void SetCapacity(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_SQLBINARYSTORAGE_SETCAPACITY_OFFSET))(this, FA172B34FBD2D791);
		}
	};
}
