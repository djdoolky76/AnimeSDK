#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/FileAttributes.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::IO { class FileSystemInfo; }

#define SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x141EA0C0)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_GET_DIRECTORY_OFFSET UNITYSDK_OFFSET(0x141EA090)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_GET_FILENAME_OFFSET UNITYSDK_OFFSET(0x141E9CC0)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_GET_ISDIRECTORY_OFFSET UNITYSDK_OFFSET(0x141EA100)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_GET_ORIGINALROOTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x141E9D50)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_GET_ROOTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x141EA0E0)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x141EA0A0)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_SET_DIRECTORY_OFFSET UNITYSDK_OFFSET(0x141EA120)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_SET_ORIGINALROOTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x141EA130)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_SET_ROOTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x141EA0F0)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_TOFILESYSTEMINFO_OFFSET UNITYSDK_OFFSET(0x141E9BD0)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_TOSPECIFIEDFULLPATH_OFFSET UNITYSDK_OFFSET(0x141E9D60)

namespace System::IO::Enumeration
{
	inline static constexpr unsigned int FileSystemEntry_TypeDefinitionIndex = 42120;

	struct alignas(8) FileSystemEntry
	{
		::PVOID _info; // 0x10
		::System::ReadOnlySpan_1<::System::Char> _Directory_k__BackingField; // 0x18
		::System::Byte _padding0[0x8];
		::System::ReadOnlySpan_1<::System::Char> _RootDirectory_k__BackingField; // 0x28
		::System::Byte _padding1[0x8];
		::System::ReadOnlySpan_1<::System::Char> _OriginalRootDirectory_k__BackingField; // 0x38

		::System::IO::FileSystemInfo* ToFileSystemInfo()
		{
			return ((::System::IO::FileSystemInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_TOFILESYSTEMINFO_OFFSET))(this);
		}

		::System::ReadOnlySpan_1<::System::Char> get_OriginalRootDirectory()
		{
			return ((::System::ReadOnlySpan_1<::System::Char>(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_GET_ORIGINALROOTDIRECTORY_OFFSET))(this);
		}

		::System::String* ToSpecifiedFullPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_TOSPECIFIEDFULLPATH_OFFSET))(this);
		}

		::System::ReadOnlySpan_1<::System::Char> get_Directory()
		{
			return ((::System::ReadOnlySpan_1<::System::Char>(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_GET_DIRECTORY_OFFSET))(this);
		}

		/*
		static ::System::Void Initialize(::System::IO::Enumeration::FileSystemEntry& A01AB0D7C9C0C53B, ::PVOID B3024CD6CFE45067, ::System::ReadOnlySpan_1<::System::Char> A6F241CB09EA651C, ::System::ReadOnlySpan_1<::System::Char> E7053D1594920541, ::System::ReadOnlySpan_1<::System::Char> F9BD6E76886D88E4)
		{
			return ((::System::Void(*)(::System::IO::Enumeration::FileSystemEntry&, ::PVOID, ::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_INITIALIZE_OFFSET))(A01AB0D7C9C0C53B, B3024CD6CFE45067, A6F241CB09EA651C, E7053D1594920541, F9BD6E76886D88E4);
		}
		*/

		::System::IO::FileAttributes get_Attributes()
		{
			return ((::System::IO::FileAttributes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_GET_ATTRIBUTES_OFFSET))(this);
		}

		::System::ReadOnlySpan_1<::System::Char> get_RootDirectory()
		{
			return ((::System::ReadOnlySpan_1<::System::Char>(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_GET_ROOTDIRECTORY_OFFSET))(this);
		}

		::System::Void set_RootDirectory(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_SET_ROOTDIRECTORY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsDirectory()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_GET_ISDIRECTORY_OFFSET))(this);
		}

		::System::Void set_Directory(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_SET_DIRECTORY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OriginalRootDirectory(::System::ReadOnlySpan_1<::System::Char> E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1<::System::Char>))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_SET_ORIGINALROOTDIRECTORY_OFFSET))(this, E195662459BB85EA);
		}

		::System::ReadOnlySpan_1<::System::Char> get_FileName()
		{
			return ((::System::ReadOnlySpan_1<::System::Char>(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENTRY_GET_FILENAME_OFFSET))(this);
		}
	};
}
