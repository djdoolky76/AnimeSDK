#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/IO/Enumeration/FileSystemEntry.h"

namespace System { class String; }
namespace System::IO { class DirectoryInfo; }
namespace System::IO { class FileInfo; }
namespace System::IO { class FileSystemInfo; }

#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x143A1DE0)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__CTOR_OFFSET UNITYSDK_OFFSET(0x143A1E00)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__DIRECTORYINFOS_B__7_0_OFFSET UNITYSDK_OFFSET(0x143A1E70)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__FILEINFOS_B__6_0_OFFSET UNITYSDK_OFFSET(0x143A1E40)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__FILESYSTEMINFOS_B__8_0_OFFSET UNITYSDK_OFFSET(0x143A1EC0)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__USERDIRECTORIES_B__4_0_OFFSET UNITYSDK_OFFSET(0x143A1E20)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__USERENTRIES_B__5_0_OFFSET UNITYSDK_OFFSET(0x143A1E30)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__USERFILES_B__3_0_OFFSET UNITYSDK_OFFSET(0x143A1E10)

namespace System::IO::Enumeration
{
	inline static constexpr unsigned int FileSystemEnumerableFactory___c_TypeDefinitionIndex = 43272;

	class FileSystemEnumerableFactory___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9__8_0()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FileSystemEnumerableFactory___c_TypeDefinitionIndex)->GetStaticField(0x2CE68, 2);
		}
		static ::System::Object** StaticGet___9__3_0()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FileSystemEnumerableFactory___c_TypeDefinitionIndex)->GetStaticField(0x2CE70, 2);
		}
		static ::System::Object** StaticGet___9__7_0()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FileSystemEnumerableFactory___c_TypeDefinitionIndex)->GetStaticField(0x2CE78, 2);
		}
		static ::System::Object** StaticGet___9__6_0()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FileSystemEnumerableFactory___c_TypeDefinitionIndex)->GetStaticField(0x2CE80, 2);
		}
		static ::System::Object** StaticGet___9__4_0()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FileSystemEnumerableFactory___c_TypeDefinitionIndex)->GetStaticField(0x2CE88, 2);
		}
		static ::System::Object** StaticGet___9__5_0()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FileSystemEnumerableFactory___c_TypeDefinitionIndex)->GetStaticField(0x2CE90, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FileSystemEnumerableFactory___c_TypeDefinitionIndex)->GetStaticField(0x2CE98, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__CTOR_OFFSET))(this);
		}

		::System::String* _UserFiles_b__3_0(::System::IO::Enumeration::FileSystemEntry& A01AB0D7C9C0C53B)
		{
			return ((::System::String*(*)(::PVOID, ::System::IO::Enumeration::FileSystemEntry&))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__USERFILES_B__3_0_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::System::String* _UserDirectories_b__4_0(::System::IO::Enumeration::FileSystemEntry& A01AB0D7C9C0C53B)
		{
			return ((::System::String*(*)(::PVOID, ::System::IO::Enumeration::FileSystemEntry&))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__USERDIRECTORIES_B__4_0_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::System::String* _UserEntries_b__5_0(::System::IO::Enumeration::FileSystemEntry& A01AB0D7C9C0C53B)
		{
			return ((::System::String*(*)(::PVOID, ::System::IO::Enumeration::FileSystemEntry&))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__USERENTRIES_B__5_0_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::System::IO::FileInfo* _FileInfos_b__6_0(::System::IO::Enumeration::FileSystemEntry& A01AB0D7C9C0C53B)
		{
			return ((::System::IO::FileInfo*(*)(::PVOID, ::System::IO::Enumeration::FileSystemEntry&))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__FILEINFOS_B__6_0_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::System::IO::DirectoryInfo* _DirectoryInfos_b__7_0(::System::IO::Enumeration::FileSystemEntry& A01AB0D7C9C0C53B)
		{
			return ((::System::IO::DirectoryInfo*(*)(::PVOID, ::System::IO::Enumeration::FileSystemEntry&))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__DIRECTORYINFOS_B__7_0_OFFSET))(this, A01AB0D7C9C0C53B);
		}

		::System::IO::FileSystemInfo* _FileSystemInfos_b__8_0(::System::IO::Enumeration::FileSystemEntry& A01AB0D7C9C0C53B)
		{
			return ((::System::IO::FileSystemInfo*(*)(::PVOID, ::System::IO::Enumeration::FileSystemEntry&))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__FILESYSTEMINFOS_B__8_0_OFFSET))(this, A01AB0D7C9C0C53B);
		}
	};
}
