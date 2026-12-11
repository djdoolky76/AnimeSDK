#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/Common/DataStorage.h"
#include "unitysdk/System/Data/AggregateType.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class BitArray; }
namespace System::Data { class DataColumn; }

#define SYSTEM_DATA_COMMON_TIMESPANSTORAGE_AGGREGATE_OFFSET UNITYSDK_OFFSET(0x146D9540)
#define SYSTEM_DATA_COMMON_TIMESPANSTORAGE_COMPAREVALUETO_OFFSET UNITYSDK_OFFSET(0x146DA500)
#define SYSTEM_DATA_COMMON_TIMESPANSTORAGE_COMPARE_OFFSET UNITYSDK_OFFSET(0x146D9040)
#define SYSTEM_DATA_COMMON_TIMESPANSTORAGE_CONVERTOBJECTTOXML_OFFSET UNITYSDK_OFFSET(0x146DA6B0)
#define SYSTEM_DATA_COMMON_TIMESPANSTORAGE_CONVERTTOTIMESPAN_OFFSET UNITYSDK_OFFSET(0x146D8CB0)
#define SYSTEM_DATA_COMMON_TIMESPANSTORAGE_CONVERTVALUE_OFFSET UNITYSDK_OFFSET(0x146DA480)
#define SYSTEM_DATA_COMMON_TIMESPANSTORAGE_CONVERTXMLTOOBJECT_OFFSET UNITYSDK_OFFSET(0x146D9400)
#define SYSTEM_DATA_COMMON_TIMESPANSTORAGE_COPYVALUE_OFFSET UNITYSDK_OFFSET(0x146D9190)
#define SYSTEM_DATA_COMMON_TIMESPANSTORAGE_COPY_OFFSET UNITYSDK_OFFSET(0x146D8FB0)
#define SYSTEM_DATA_COMMON_TIMESPANSTORAGE_GETEMPTYSTORAGE_OFFSET UNITYSDK_OFFSET(0x146DA8A0)
#define SYSTEM_DATA_COMMON_TIMESPANSTORAGE_GET_OFFSET UNITYSDK_OFFSET(0x146D92A0)
#define SYSTEM_DATA_COMMON_TIMESPANSTORAGE_SETCAPACITY_OFFSET UNITYSDK_OFFSET(0x146D9470)
#define SYSTEM_DATA_COMMON_TIMESPANSTORAGE_SETSTORAGE_OFFSET UNITYSDK_OFFSET(0x146D9360)
#define SYSTEM_DATA_COMMON_TIMESPANSTORAGE_SET_OFFSET UNITYSDK_OFFSET(0x146D8EA0)
#define SYSTEM_DATA_COMMON_TIMESPANSTORAGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x146D93F0)
#define SYSTEM_DATA_COMMON_TIMESPANSTORAGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1468B8E0)

namespace System::Data::Common
{
	inline static constexpr unsigned int TimeSpanStorage_TypeDefinitionIndex = 53945;

	class TimeSpanStorage : public ::System::Data::Common::DataStorage
	{
	public:
		static ::System::TimeSpan* StaticGet_s_defaultValue()
		{
			return (::System::TimeSpan*)Il2CppClass::FromTypeDefinitionIndex(TimeSpanStorage_TypeDefinitionIndex)->GetStaticField(0xA0A0, 1);
		}
		::Il2CppArray<::System::TimeSpan>* _values; // 0x48

		::System::Void _ctor(::System::Data::DataColumn* BADA50C22872E992)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::DataColumn*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_TIMESPANSTORAGE__CTOR_OFFSET))(this, BADA50C22872E992);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_TIMESPANSTORAGE__CCTOR_OFFSET))();
		}

		static ::System::TimeSpan ConvertToTimeSpan(::System::Object* E195662459BB85EA)
		{
			return ((::System::TimeSpan(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_TIMESPANSTORAGE_CONVERTTOTIMESPAN_OFFSET))(E195662459BB85EA);
		}

		::System::Void Set(::System::Int32 F9C291AAA6D3D08C, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_TIMESPANSTORAGE_SET_OFFSET))(this, F9C291AAA6D3D08C, E195662459BB85EA);
		}

		::System::Void Copy(::System::Int32 B3AC9AFBF363BA0B, ::System::Int32 EA29642199ECB946)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_TIMESPANSTORAGE_COPY_OFFSET))(this, B3AC9AFBF363BA0B, EA29642199ECB946);
		}

		::System::Int32 Compare(::System::Int32 B3AC9AFBF363BA0B, ::System::Int32 EA29642199ECB946)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_TIMESPANSTORAGE_COMPARE_OFFSET))(this, B3AC9AFBF363BA0B, EA29642199ECB946);
		}

		::System::Void CopyValue(::System::Int32 F9C291AAA6D3D08C, ::System::Object* B2B37F1C15BB43F1, ::System::Collections::BitArray* F4534CB29C44F01D, ::System::Int32 ECFE801F1700AA66)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Collections::BitArray*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_TIMESPANSTORAGE_COPYVALUE_OFFSET))(this, F9C291AAA6D3D08C, B2B37F1C15BB43F1, F4534CB29C44F01D, ECFE801F1700AA66);
		}

		::System::Object* Get(::System::Int32 F9C291AAA6D3D08C)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_TIMESPANSTORAGE_GET_OFFSET))(this, F9C291AAA6D3D08C);
		}

		::System::Void SetStorage(::System::Object* B2B37F1C15BB43F1, ::System::Collections::BitArray* F4534CB29C44F01D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Collections::BitArray*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_TIMESPANSTORAGE_SETSTORAGE_OFFSET))(this, B2B37F1C15BB43F1, F4534CB29C44F01D);
		}

		::System::Object* ConvertXmlToObject(::System::String* F26414C46C419C55)
		{
			return ((::System::Object*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_TIMESPANSTORAGE_CONVERTXMLTOOBJECT_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void SetCapacity(::System::Int32 FA172B34FBD2D791)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_TIMESPANSTORAGE_SETCAPACITY_OFFSET))(this, FA172B34FBD2D791);
		}

		::System::Object* Aggregate(::Il2CppArray<::System::Int32>* FF33832E00B3C1C8, ::System::Data::AggregateType E5BF7136563FAB18)
		{
			return ((::System::Object*(*)(::PVOID, ::Il2CppArray<::System::Int32>*, ::System::Data::AggregateType))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_TIMESPANSTORAGE_AGGREGATE_OFFSET))(this, FF33832E00B3C1C8, E5BF7136563FAB18);
		}

		::System::Object* ConvertValue(::System::Object* E195662459BB85EA)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_TIMESPANSTORAGE_CONVERTVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CompareValueTo(::System::Int32 BC02289BB0F1D0BC, ::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_TIMESPANSTORAGE_COMPAREVALUETO_OFFSET))(this, BC02289BB0F1D0BC, E195662459BB85EA);
		}

		::System::String* ConvertObjectToXml(::System::Object* E195662459BB85EA)
		{
			return ((::System::String*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_TIMESPANSTORAGE_CONVERTOBJECTTOXML_OFFSET))(this, E195662459BB85EA);
		}

		::System::Object* GetEmptyStorage(::System::Int32 FA9FB5BCF331DB56)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_COMMON_TIMESPANSTORAGE_GETEMPTYSTORAGE_OFFSET))(this, FA9FB5BCF331DB56);
		}
	};
}
