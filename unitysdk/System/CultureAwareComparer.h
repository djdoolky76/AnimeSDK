#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/CompareOptions.h"
#include "unitysdk/System/StringComparer.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Globalization { class CompareInfo; }
namespace System::Globalization { class CultureInfo; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_CULTUREAWARECOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x14389B80)
#define SYSTEM_CULTUREAWARECOMPARER_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1438A070)
#define SYSTEM_CULTUREAWARECOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x14389BE0)
#define SYSTEM_CULTUREAWARECOMPARER_GETHASHCODE_1_OFFSET UNITYSDK_OFFSET(0x1438A0C0)
#define SYSTEM_CULTUREAWARECOMPARER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14389C40)
#define SYSTEM_CULTUREAWARECOMPARER_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x14389D80)
#define SYSTEM_CULTUREAWARECOMPARER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14389EA0)
#define SYSTEM_CULTUREAWARECOMPARER__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14389CF0)
#define SYSTEM_CULTUREAWARECOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x14389CA0)

namespace System
{
	inline static constexpr unsigned int CultureAwareComparer_TypeDefinitionIndex = 43219;

	class CultureAwareComparer : public ::System::StringComparer
	{
	public:
		::System::Globalization::CompareInfo* _compareInfo; // 0x10
		::System::Globalization::CompareOptions _options; // 0x18

		::System::Void _ctor(::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::CultureInfo*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_CULTUREAWARECOMPARER__CTOR_OFFSET))(this, B098E1F4900EE37A, ACC27FDF5E202582);
		}

		::System::Void _ctor_1(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_CULTUREAWARECOMPARER__CTOR_1_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_2(::System::Globalization::CompareInfo* E6C08DADE059852B, ::System::Globalization::CompareOptions ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::CompareInfo*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_CULTUREAWARECOMPARER__CTOR_2_OFFSET))(this, E6C08DADE059852B, ACC27FDF5E202582);
		}

		::System::Int32 Compare(::System::String* EFF1A49B2A0B062F, ::System::String* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_CULTUREAWARECOMPARER_COMPARE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Boolean Equals(::System::String* EFF1A49B2A0B062F, ::System::String* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_CULTUREAWARECOMPARER_EQUALS_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Int32 GetHashCode(::System::String* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_CULTUREAWARECOMPARER_GETHASHCODE_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_CULTUREAWARECOMPARER_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_CULTUREAWARECOMPARER_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode_1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_CULTUREAWARECOMPARER_GETHASHCODE_1_OFFSET))(this);
		}
	};
}
