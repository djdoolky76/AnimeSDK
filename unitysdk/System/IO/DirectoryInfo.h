#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/FileSystemInfo.h"
#include "unitysdk/System/IO/SearchOption.h"
#include "unitysdk/System/IO/SearchTarget.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::IO { class EnumerationOptions; }
namespace System::IO { class FileInfo; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_IO_DIRECTORYINFO_CREATE_OFFSET UNITYSDK_OFFSET(0x142D4DD0)
#define SYSTEM_IO_DIRECTORYINFO_GETFILES_1_OFFSET UNITYSDK_OFFSET(0x142D4F60)
#define SYSTEM_IO_DIRECTORYINFO_GETFILES_2_OFFSET UNITYSDK_OFFSET(0x142D4EA0)
#define SYSTEM_IO_DIRECTORYINFO_GETFILES_OFFSET UNITYSDK_OFFSET(0x142D4DF0)
#define SYSTEM_IO_DIRECTORYINFO_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x142D5210)
#define SYSTEM_IO_DIRECTORYINFO_INIT_OFFSET UNITYSDK_OFFSET(0x142D4C20)
#define SYSTEM_IO_DIRECTORYINFO_INTERNALENUMERATEINFOS_OFFSET UNITYSDK_OFFSET(0x142D5040)
#define SYSTEM_IO_DIRECTORYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x142D4F50)
#define SYSTEM_IO_DIRECTORYINFO__CTOR_2_OFFSET UNITYSDK_OFFSET(0x142D51D0)
#define SYSTEM_IO_DIRECTORYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x142D4F30)

namespace System::IO
{
	inline static constexpr unsigned int DirectoryInfo_TypeDefinitionIndex = 42744;

	class DirectoryInfo : public ::System::IO::FileSystemInfo
	{
	public:
		::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORYINFO__CTOR_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void _ctor_1(::System::String* FB6E79E8961B6D8E, ::System::String* F11446DA1496EEDB, ::System::String* F13DBDEDEC1CD97D, ::System::Boolean E10A2F899F531D8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORYINFO__CTOR_1_OFFSET))(this, FB6E79E8961B6D8E, F11446DA1496EEDB, F13DBDEDEC1CD97D, E10A2F899F531D8A);
		}

		::System::Void _ctor_2(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORYINFO__CTOR_2_OFFSET))(this, F3750C4E81B54C2E);
		}

		::System::Void Init(::System::String* FB6E79E8961B6D8E, ::System::String* F11446DA1496EEDB, ::System::String* F13DBDEDEC1CD97D, ::System::Boolean E10A2F899F531D8A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORYINFO_INIT_OFFSET))(this, FB6E79E8961B6D8E, F11446DA1496EEDB, F13DBDEDEC1CD97D, E10A2F899F531D8A);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORYINFO_CREATE_OFFSET))(this);
		}

		::Il2CppArray<::System::IO::FileInfo*>* GetFiles(::System::String* AFA5C37A8D015671, ::System::IO::SearchOption B8AD06201CEB84C4)
		{
			return ((::Il2CppArray<::System::IO::FileInfo*>*(*)(::PVOID, ::System::String*, ::System::IO::SearchOption))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORYINFO_GETFILES_OFFSET))(this, AFA5C37A8D015671, B8AD06201CEB84C4);
		}

		::Il2CppArray<::System::IO::FileInfo*>* GetFiles_1()
		{
			return ((::Il2CppArray<::System::IO::FileInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORYINFO_GETFILES_1_OFFSET))(this);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::IO::FileSystemInfo*>* InternalEnumerateInfos(::System::String* F3750C4E81B54C2E, ::System::String* AFA5C37A8D015671, ::System::IO::SearchTarget AA95BE4FDF5984AC, ::System::IO::EnumerationOptions* ACC27FDF5E202582)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::IO::FileSystemInfo*>*(*)(::System::String*, ::System::String*, ::System::IO::SearchTarget, ::System::IO::EnumerationOptions*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORYINFO_INTERNALENUMERATEINFOS_OFFSET))(F3750C4E81B54C2E, AFA5C37A8D015671, AA95BE4FDF5984AC, ACC27FDF5E202582);
		}

		::Il2CppArray<::System::IO::FileInfo*>* GetFiles_2(::System::String* AFA5C37A8D015671, ::System::IO::EnumerationOptions* AEC9EF27F1055575)
		{
			return ((::Il2CppArray<::System::IO::FileInfo*>*(*)(::PVOID, ::System::String*, ::System::IO::EnumerationOptions*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORYINFO_GETFILES_2_OFFSET))(this, AFA5C37A8D015671, AEC9EF27F1055575);
		}

		::System::IO::DirectoryInfo* get_Parent()
		{
			return ((::System::IO::DirectoryInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORYINFO_GET_PARENT_OFFSET))(this);
		}
	};
}
