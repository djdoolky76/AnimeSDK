#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Util { class Logger; }
namespace Amazon::Runtime::Internal::Util { class NestedProperty; }
namespace Amazon::Runtime::Internal::Util { class OptimisticLockedTextFile; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class SortedDictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Text::RegularExpressions { class Regex; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_COPYSECTION_1_OFFSET UNITYSDK_OFFSET(0xD5C6440)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_COPYSECTION_OFFSET UNITYSDK_OFFSET(0xD5C5900)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_DELETESECTION_OFFSET UNITYSDK_OFFSET(0xD5C5E60)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_EDITSECTION_OFFSET UNITYSDK_OFFSET(0xD54B6E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_ENSURESECTIONEXISTS_OFFSET UNITYSDK_OFFSET(0xD5C6460)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_GETERRORMESSAGE_OFFSET UNITYSDK_OFFSET(0xD5C51F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_GETLINEMESSAGE_OFFSET UNITYSDK_OFFSET(0xD5C5310)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_GETPROPERTYLINE_OFFSET UNITYSDK_OFFSET(0xD5C55A0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_GET_FILEPATH_OFFSET UNITYSDK_OFFSET(0xD5C52F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_GET_LINES_OFFSET UNITYSDK_OFFSET(0xD5C52D0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_ISCOMMENTORBLANK_OFFSET UNITYSDK_OFFSET(0xD5C5850)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_ISDUPLICATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xD5C3E00)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_ISPROPERTY_OFFSET UNITYSDK_OFFSET(0xD5C5090)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_ISSECTION_OFFSET UNITYSDK_OFFSET(0xD5C58E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_LISTSECTIONNAMES_OFFSET UNITYSDK_OFFSET(0xD54C390)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_PERSIST_OFFSET UNITYSDK_OFFSET(0xD5C5550)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_RENAMESECTION_1_OFFSET UNITYSDK_OFFSET(0xD5C55C0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_RENAMESECTION_OFFSET UNITYSDK_OFFSET(0xD5C55B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_SECTIONEXISTS_1_OFFSET UNITYSDK_OFFSET(0xD5C5580)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_SECTIONEXISTS_OFFSET UNITYSDK_OFFSET(0xD54C1F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_SEEKPROPERTY_OFFSET UNITYSDK_OFFSET(0xD5C3FC0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_SEEKSECTION_OFFSET UNITYSDK_OFFSET(0xD5C4FF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_STARTSWITHWHITESPACE_OFFSET UNITYSDK_OFFSET(0xD5C4DC0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD5C58B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYGETSECTION_1_OFFSET UNITYSDK_OFFSET(0xD54CC10)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYGETSECTION_2_OFFSET UNITYSDK_OFFSET(0xD5C4DF0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYGETSECTION_3_OFFSET UNITYSDK_OFFSET(0xD5C4520)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYGETSECTION_4_OFFSET UNITYSDK_OFFSET(0xD54CC40)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYGETSECTION_OFFSET UNITYSDK_OFFSET(0xD54CA20)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYPARSEPROPERTY_OFFSET UNITYSDK_OFFSET(0xD5C50B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYPARSESECTION_OFFSET UNITYSDK_OFFSET(0xD5C57B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYPARSESUBPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD5C6040)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYSEEKSECTION_1_OFFSET UNITYSDK_OFFSET(0xD5C3CB0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYSEEKSECTION_OFFSET UNITYSDK_OFFSET(0xD5C42B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_VALIDATE_OFFSET UNITYSDK_OFFSET(0xD5C4C70)
#define AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xD54C5F0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int IniFile_TypeDefinitionIndex = 41172;

	class IniFile : public ::System::Object
	{
	public:
		// static const ::System::String* sectionNamePrefix; // 0x0
		// static const ::System::String* sectionNameSuffix; // 0x0
		// static const ::System::String* keyValueSeparator; // 0x0
		// static const ::System::String* semiColonComment; // 0x0
		// static const ::System::String* hashComment; // 0x0
		::Amazon::Runtime::Internal::Util::Logger* logger; // 0x10
		::Amazon::Runtime::Internal::Util::OptimisticLockedTextFile* textFile; // 0x18

		::System::Void _ctor(::System::String* F70FDBCF6787E861)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE__CTOR_OFFSET))(this, F70FDBCF6787E861);
		}

		::System::Boolean TryGetSection(::System::String* BB3D9E5B6F039600, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& F1157D99D6AB4BDA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYGETSECTION_OFFSET))(this, BB3D9E5B6F039600, F1157D99D6AB4BDA);
		}

		::System::Boolean SectionExists(::System::Text::RegularExpressions::Regex* FC346B33E0CDC9F9, ::System::String*& BB3D9E5B6F039600)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::RegularExpressions::Regex*, ::System::String*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_SECTIONEXISTS_OFFSET))(this, FC346B33E0CDC9F9, BB3D9E5B6F039600);
		}

		::System::Boolean TryGetSection_1(::System::Text::RegularExpressions::Regex* FC346B33E0CDC9F9, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& F1157D99D6AB4BDA, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*& E84A40AFD808D7C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::RegularExpressions::Regex*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYGETSECTION_1_OFFSET))(this, FC346B33E0CDC9F9, F1157D99D6AB4BDA, E84A40AFD808D7C7);
		}

		static ::System::Boolean StartsWithWhitespace(::System::String* FE365B8C6E97B6BF)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_STARTSWITHWHITESPACE_OFFSET))(FE365B8C6E97B6BF);
		}

		::System::Boolean TryGetSection_2(::System::Text::RegularExpressions::Regex* FC346B33E0CDC9F9, ::System::String*& BB3D9E5B6F039600, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& F1157D99D6AB4BDA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::RegularExpressions::Regex*, ::System::String*&, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYGETSECTION_2_OFFSET))(this, FC346B33E0CDC9F9, BB3D9E5B6F039600, F1157D99D6AB4BDA);
		}

		::System::Collections::Generic::HashSet_1<::System::String*>* ListSectionNames()
		{
			return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_LISTSECTIONNAMES_OFFSET))(this);
		}

		static ::System::Boolean IsProperty(::System::String* FE365B8C6E97B6BF)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_ISPROPERTY_OFFSET))(FE365B8C6E97B6BF);
		}

		::System::String* GetErrorMessage(::System::Int32 EB0DAE725B00DFBB)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_GETERRORMESSAGE_OFFSET))(this, EB0DAE725B00DFBB);
		}

		::System::String* GetLineMessage(::System::Int32 EB0DAE725B00DFBB)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_GETLINEMESSAGE_OFFSET))(this, EB0DAE725B00DFBB);
		}

		::System::Boolean TrySeekSection(::System::Text::RegularExpressions::Regex* FC346B33E0CDC9F9, ::System::Int32& EB0DAE725B00DFBB, ::System::String*& BB3D9E5B6F039600)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::RegularExpressions::Regex*, ::System::Int32&, ::System::String*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYSEEKSECTION_OFFSET))(this, FC346B33E0CDC9F9, EB0DAE725B00DFBB, BB3D9E5B6F039600);
		}

		::System::Boolean TrySeekSection_1(::System::String* BB3D9E5B6F039600, ::System::Int32& EB0DAE725B00DFBB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYSEEKSECTION_1_OFFSET))(this, BB3D9E5B6F039600, EB0DAE725B00DFBB);
		}

		::System::Void Persist()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_PERSIST_OFFSET))(this);
		}

		::System::Boolean SectionExists_1(::System::String* BB3D9E5B6F039600)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_SECTIONEXISTS_1_OFFSET))(this, BB3D9E5B6F039600);
		}

		static ::System::String* GetPropertyLine(::System::String* B2CD6F0768FA5797, ::System::String* A4A297DB790E9AC5)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_GETPROPERTYLINE_OFFSET))(B2CD6F0768FA5797, A4A297DB790E9AC5);
		}

		::System::Void RenameSection(::System::String* FCEB2A60D7D33CF2, ::System::String* ADFCC1DDA5A91A5F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_RENAMESECTION_OFFSET))(this, FCEB2A60D7D33CF2, ADFCC1DDA5A91A5F);
		}

		::System::Boolean SeekSection(::System::Int32& EB0DAE725B00DFBB, ::System::String*& BB3D9E5B6F039600)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&, ::System::String*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_SEEKSECTION_OFFSET))(this, EB0DAE725B00DFBB, BB3D9E5B6F039600);
		}

		static ::System::Boolean TryParseProperty(::System::String* FE365B8C6E97B6BF, ::System::String*& B2CD6F0768FA5797, ::System::String*& A4A297DB790E9AC5)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYPARSEPROPERTY_OFFSET))(FE365B8C6E97B6BF, B2CD6F0768FA5797, A4A297DB790E9AC5);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TOSTRING_OFFSET))(this);
		}

		static ::System::Boolean IsSection(::System::String* FE365B8C6E97B6BF)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_ISSECTION_OFFSET))(FE365B8C6E97B6BF);
		}

		::System::Void CopySection(::System::String* FF347E15E8F6602C, ::System::String* E784AAB2B5E6088F, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* FA05D7517DB7364E, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_COPYSECTION_OFFSET))(this, FF347E15E8F6602C, E784AAB2B5E6088F, FA05D7517DB7364E, AA42E5E4C6D1A694);
		}

		::System::Boolean IsDuplicateProperty(::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* F1157D99D6AB4BDA, ::System::String* B2CD6F0768FA5797, ::System::String* BB3D9E5B6F039600, ::System::Int32 EB0DAE725B00DFBB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_ISDUPLICATEPROPERTY_OFFSET))(this, F1157D99D6AB4BDA, B2CD6F0768FA5797, BB3D9E5B6F039600, EB0DAE725B00DFBB);
		}

		::System::String* get_FilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_GET_FILEPATH_OFFSET))(this);
		}

		::System::Boolean SeekProperty(::System::Int32& EB0DAE725B00DFBB, ::System::String*& B2CD6F0768FA5797, ::System::String*& A4A297DB790E9AC5, ::Amazon::Runtime::Internal::Util::NestedProperty*& A662776DF1F4F3D2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&, ::System::String*&, ::System::String*&, ::Amazon::Runtime::Internal::Util::NestedProperty*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_SEEKPROPERTY_OFFSET))(this, EB0DAE725B00DFBB, B2CD6F0768FA5797, A4A297DB790E9AC5, A662776DF1F4F3D2);
		}

		::System::Void DeleteSection(::System::String* BB3D9E5B6F039600)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_DELETESECTION_OFFSET))(this, BB3D9E5B6F039600);
		}

		::System::Void Validate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_VALIDATE_OFFSET))(this);
		}

		::System::Void RenameSection_1(::System::String* FCEB2A60D7D33CF2, ::System::String* ADFCC1DDA5A91A5F, ::System::Boolean AA42E5E4C6D1A694)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_RENAMESECTION_1_OFFSET))(this, FCEB2A60D7D33CF2, ADFCC1DDA5A91A5F, AA42E5E4C6D1A694);
		}

		static ::System::Boolean IsCommentOrBlank(::System::String* FE365B8C6E97B6BF)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_ISCOMMENTORBLANK_OFFSET))(FE365B8C6E97B6BF);
		}

		::System::Boolean TryGetSection_3(::System::Text::RegularExpressions::Regex* FC346B33E0CDC9F9, ::System::String*& BB3D9E5B6F039600, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& F1157D99D6AB4BDA, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*& E84A40AFD808D7C7)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::RegularExpressions::Regex*, ::System::String*&, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*>*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYGETSECTION_3_OFFSET))(this, FC346B33E0CDC9F9, BB3D9E5B6F039600, F1157D99D6AB4BDA, E84A40AFD808D7C7);
		}

		static ::System::Boolean TryParseSection(::System::String* FE365B8C6E97B6BF, ::System::String*& BB3D9E5B6F039600)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYPARSESECTION_OFFSET))(FE365B8C6E97B6BF, BB3D9E5B6F039600);
		}

		::System::Boolean TryParseSubproperties(::System::Int32& EB0DAE725B00DFBB, ::System::String* B2CD6F0768FA5797, ::Amazon::Runtime::Internal::Util::NestedProperty*& A662776DF1F4F3D2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32&, ::System::String*, ::Amazon::Runtime::Internal::Util::NestedProperty*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYPARSESUBPROPERTIES_OFFSET))(this, EB0DAE725B00DFBB, B2CD6F0768FA5797, A662776DF1F4F3D2);
		}

		::System::Void CopySection_1(::System::String* FF347E15E8F6602C, ::System::String* E784AAB2B5E6088F, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* FA05D7517DB7364E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_COPYSECTION_1_OFFSET))(this, FF347E15E8F6602C, E784AAB2B5E6088F, FA05D7517DB7364E);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_Lines()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_GET_LINES_OFFSET))(this);
		}

		::System::Boolean TryGetSection_4(::System::Text::RegularExpressions::Regex* FC346B33E0CDC9F9, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*& F1157D99D6AB4BDA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Text::RegularExpressions::Regex*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>*&))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_TRYGETSECTION_4_OFFSET))(this, FC346B33E0CDC9F9, F1157D99D6AB4BDA);
		}

		::System::Void EnsureSectionExists(::System::String* BB3D9E5B6F039600)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_ENSURESECTIONEXISTS_OFFSET))(this, BB3D9E5B6F039600);
		}

		::System::Void EditSection(::System::String* BB3D9E5B6F039600, ::System::Collections::Generic::SortedDictionary_2<::System::String*, ::System::String*>* F1157D99D6AB4BDA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::SortedDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_INIFILE_EDITSECTION_OFFSET))(this, BB3D9E5B6F039600, F1157D99D6AB4BDA);
		}
	};
}
