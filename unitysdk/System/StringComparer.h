#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class CultureAwareComparer; }
namespace System { class OrdinalCaseSensitiveComparer; }
namespace System { class OrdinalIgnoreCaseComparer; }
namespace System::Globalization { class CultureInfo; }

#define SYSTEM_STRINGCOMPARER_COMPARE_OFFSET UNITYSDK_OFFSET(0x1430F930)
#define SYSTEM_STRINGCOMPARER_CREATE_OFFSET UNITYSDK_OFFSET(0x1430FBE0)
#define SYSTEM_STRINGCOMPARER_EQUALS_OFFSET UNITYSDK_OFFSET(0x1430F8D0)
#define SYSTEM_STRINGCOMPARER_GETHASHCODE_1_OFFSET UNITYSDK_OFFSET(0x1430FCA0)
#define SYSTEM_STRINGCOMPARER_GET_INVARIANTCULTUREIGNORECASE_OFFSET UNITYSDK_OFFSET(0x1430FB70)
#define SYSTEM_STRINGCOMPARER_GET_ORDINALIGNORECASE_OFFSET UNITYSDK_OFFSET(0x1430FC70)
#define SYSTEM_STRINGCOMPARER_GET_ORDINAL_OFFSET UNITYSDK_OFFSET(0x1430FBB0)
#define SYSTEM_STRINGCOMPARER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1430FA50)
#define SYSTEM_STRINGCOMPARER__CTOR_OFFSET UNITYSDK_OFFSET(0x1430FBA0)

namespace System
{
	inline static constexpr unsigned int StringComparer_TypeDefinitionIndex = 42880;

	class StringComparer : public ::System::Object
	{
	public:
		static ::System::CultureAwareComparer** StaticGet_s_invariantCulture()
		{
			return (::System::CultureAwareComparer**)Il2CppClass::FromTypeDefinitionIndex(StringComparer_TypeDefinitionIndex)->GetStaticField(0x1490, 2);
		}
		static ::System::CultureAwareComparer** StaticGet_s_invariantCultureIgnoreCase()
		{
			return (::System::CultureAwareComparer**)Il2CppClass::FromTypeDefinitionIndex(StringComparer_TypeDefinitionIndex)->GetStaticField(0x1498, 2);
		}
		static ::System::OrdinalCaseSensitiveComparer** StaticGet_s_ordinal()
		{
			return (::System::OrdinalCaseSensitiveComparer**)Il2CppClass::FromTypeDefinitionIndex(StringComparer_TypeDefinitionIndex)->GetStaticField(0x14A0, 2);
		}
		static ::System::OrdinalIgnoreCaseComparer** StaticGet_s_ordinalIgnoreCase()
		{
			return (::System::OrdinalIgnoreCaseComparer**)Il2CppClass::FromTypeDefinitionIndex(StringComparer_TypeDefinitionIndex)->GetStaticField(0x14A8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_STRINGCOMPARER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_STRINGCOMPARER__CTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* EFF1A49B2A0B062F, ::System::Object* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_STRINGCOMPARER_EQUALS_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Int32 Compare(::System::Object* EFF1A49B2A0B062F, ::System::Object* B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_STRINGCOMPARER_COMPARE_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::StringComparer* get_InvariantCultureIgnoreCase()
		{
			return ((::System::StringComparer*(*)())((::PBYTE)hIl2Cpp + SYSTEM_STRINGCOMPARER_GET_INVARIANTCULTUREIGNORECASE_OFFSET))();
		}

		static ::System::StringComparer* get_Ordinal()
		{
			return ((::System::StringComparer*(*)())((::PBYTE)hIl2Cpp + SYSTEM_STRINGCOMPARER_GET_ORDINAL_OFFSET))();
		}

		static ::System::StringComparer* Create(::System::Globalization::CultureInfo* B098E1F4900EE37A, ::System::Boolean AB4F8487C7E67063)
		{
			return ((::System::StringComparer*(*)(::System::Globalization::CultureInfo*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_STRINGCOMPARER_CREATE_OFFSET))(B098E1F4900EE37A, AB4F8487C7E67063);
		}

		static ::System::StringComparer* get_OrdinalIgnoreCase()
		{
			return ((::System::StringComparer*(*)())((::PBYTE)hIl2Cpp + SYSTEM_STRINGCOMPARER_GET_ORDINALIGNORECASE_OFFSET))();
		}

		::System::Int32 GetHashCode_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_STRINGCOMPARER_GETHASHCODE_1_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
