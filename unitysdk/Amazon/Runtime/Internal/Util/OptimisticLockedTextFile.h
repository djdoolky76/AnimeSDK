#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_GET_FILEPATH_OFFSET UNITYSDK_OFFSET(0xD545A00)
#define AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_GET_LINES_OFFSET UNITYSDK_OFFSET(0xD545290)
#define AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_GET_ORIGINALCONTENTS_OFFSET UNITYSDK_OFFSET(0xD545280)
#define AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_HASENDING_OFFSET UNITYSDK_OFFSET(0xD545130)
#define AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_PERSIST_OFFSET UNITYSDK_OFFSET(0xD5452B0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_READLINESWITHENDINGS_OFFSET UNITYSDK_OFFSET(0xD545A20)
#define AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_READ_OFFSET UNITYSDK_OFFSET(0xD545180)
#define AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_SET_FILEPATH_OFFSET UNITYSDK_OFFSET(0xD545A10)
#define AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_SET_LINES_OFFSET UNITYSDK_OFFSET(0xD5459F0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_SET_ORIGINALCONTENTS_OFFSET UNITYSDK_OFFSET(0xD5452A0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD544FE0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE__CTOR_OFFSET UNITYSDK_OFFSET(0xD545170)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int OptimisticLockedTextFile_TypeDefinitionIndex = 40792;

	class OptimisticLockedTextFile : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* _Lines_k__BackingField; // 0x10
		::System::String* _FilePath_k__BackingField; // 0x18
		::System::String* _OriginalContents_k__BackingField; // 0x20

		::System::Void _ctor(::System::String* F70FDBCF6787E861)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE__CTOR_OFFSET))(this, F70FDBCF6787E861);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_TOSTRING_OFFSET))(this);
		}

		::System::String* get_OriginalContents()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_GET_ORIGINALCONTENTS_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_Lines()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_GET_LINES_OFFSET))(this);
		}

		::System::Void set_OriginalContents(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_SET_ORIGINALCONTENTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Persist()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_PERSIST_OFFSET))(this);
		}

		::System::Void set_Lines(::System::Collections::Generic::List_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_SET_LINES_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_FilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_GET_FILEPATH_OFFSET))(this);
		}

		::System::Void set_FilePath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_SET_FILEPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Read()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_READ_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::System::String*>* ReadLinesWithEndings(::System::String* B672955B96487E21)
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_READLINESWITHENDINGS_OFFSET))(B672955B96487E21);
		}

		static ::System::Boolean HasEnding(::System::String* FE365B8C6E97B6BF)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_OPTIMISTICLOCKEDTEXTFILE_HASENDING_OFFSET))(FE365B8C6E97B6BF);
		}
	};
}
