#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/IniFile.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE_EDITSECTION_1_OFFSET UNITYSDK_OFFSET(0xD54B510)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE_EDITSECTION_OFFSET UNITYSDK_OFFSET(0xD54B500)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE_GET_PROFILEMARKERREQUIRED_OFFSET UNITYSDK_OFFSET(0xD54CC60)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE_LISTSECTIONNAMES_OFFSET UNITYSDK_OFFSET(0xD54C210)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE_SET_PROFILEMARKERREQUIRED_OFFSET UNITYSDK_OFFSET(0xD54B4F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE_TRYGETSECTION_1_OFFSET UNITYSDK_OFFSET(0xD54C840)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE_TRYGETSECTION_2_OFFSET UNITYSDK_OFFSET(0xD54C690)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE_TRYGETSECTION_OFFSET UNITYSDK_OFFSET(0xD54C680)
#define AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xD54C5D0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int ProfileIniFile_TypeDefinitionIndex = 40806;

	class ProfileIniFile : public ::Amazon::Runtime::Internal::Util::IniFile
	{
	public:
		// static const ::System::String* ProfileMarker; // 0x0
		// static const ::System::String* SsoSessionMarker; // 0x0
		// static const ::System::String* ServicesMarker; // 0x0
		::System::Boolean _ProfileMarkerRequired_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* F70FDBCF6787E861, ::System::Boolean F812559B2515DDA9)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE__CTOR_OFFSET))(this, F70FDBCF6787E861, F812559B2515DDA9);
		}

		::System::Void set_ProfileMarkerRequired(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE_SET_PROFILEMARKERREQUIRED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void EditSection(::System::String* BB3D9E5B6F039600, ::System::Collections::Generic::SortedDictionary_2<::System::String*, ::System::String*>* F1157D99D6AB4BDA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::SortedDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE_EDITSECTION_OFFSET))(this, BB3D9E5B6F039600, F1157D99D6AB4BDA);
		}

		::System::Void EditSection_1(::System::String* BB3D9E5B6F039600, ::System::Boolean F8EA2ADA1CC06BA0, ::System::Collections::Generic::SortedDictionary_2<::System::String*, ::System::String*>* F1157D99D6AB4BDA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Collections::Generic::SortedDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE_EDITSECTION_1_OFFSET))(this, BB3D9E5B6F039600, F8EA2ADA1CC06BA0, F1157D99D6AB4BDA);
		}

		::System::Collections::Generic::HashSet_1<::System::String*>* ListSectionNames()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE_LISTSECTIONNAMES_OFFSET))(this);
		}

		::System::Boolean TryGetSection(::System::String* BB3D9E5B6F039600, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& F1157D99D6AB4BDA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE_TRYGETSECTION_OFFSET))(this, BB3D9E5B6F039600, F1157D99D6AB4BDA);
		}

		::System::Boolean TryGetSection_1(::System::String* BB3D9E5B6F039600, ::System::Boolean F8EA2ADA1CC06BA0, ::System::Boolean EA0690EE5A33F2B5, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& F1157D99D6AB4BDA, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*& E84A40AFD808D7C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE_TRYGETSECTION_1_OFFSET))(this, BB3D9E5B6F039600, F8EA2ADA1CC06BA0, EA0690EE5A33F2B5, F1157D99D6AB4BDA, E84A40AFD808D7C7);
		}

		::System::Boolean TryGetSection_2(::System::String* BB3D9E5B6F039600, ::System::Boolean F8EA2ADA1CC06BA0, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& F1157D99D6AB4BDA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE_TRYGETSECTION_2_OFFSET))(this, BB3D9E5B6F039600, F8EA2ADA1CC06BA0, F1157D99D6AB4BDA);
		}

		::System::Boolean get_ProfileMarkerRequired()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_PROFILEINIFILE_GET_PROFILEMARKERREQUIRED_OFFSET))(this);
		}
	};
}
