#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Globalization { class CompareInfo; }
namespace System::Globalization { class CultureInfo; }

#define SYSTEM_COLLECTIONS_CASEINSENSITIVECOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x142E9340)
#define SYSTEM_COLLECTIONS_CASEINSENSITIVECOMPARER_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x142E9230)
#define SYSTEM_COLLECTIONS_CASEINSENSITIVECOMPARER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x142E9400)
#define SYSTEM_COLLECTIONS_CASEINSENSITIVECOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x142E92D0)

namespace System::Collections
{
	inline static constexpr unsigned int CaseInsensitiveComparer_TypeDefinitionIndex = 42809;

	class CaseInsensitiveComparer : public ::System::Object
	{
	public:
		::System::Globalization::CompareInfo* _compareInfo; // 0x10

		::System::Void _ctor(::System::Globalization::CultureInfo* B098E1F4900EE37A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Globalization::CultureInfo*))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_CASEINSENSITIVECOMPARER__CTOR_OFFSET))(this, B098E1F4900EE37A);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_CASEINSENSITIVECOMPARER__CTOR_1_OFFSET))(this);
		}

		static ::System::Collections::CaseInsensitiveComparer* get_Default()
		{
			return ((::System::Collections::CaseInsensitiveComparer*(*)())((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_CASEINSENSITIVECOMPARER_GET_DEFAULT_OFFSET))();
		}

		::System::Int32 Compare(::System::Object* BF834F5665C88EA2, ::System::Object* E127E220E7FA5ED0)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COLLECTIONS_CASEINSENSITIVECOMPARER_COMPARE_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}
	};
}
