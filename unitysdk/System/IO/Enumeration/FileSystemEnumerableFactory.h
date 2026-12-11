#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::IO { class DirectoryInfo; }
namespace System::IO { class EnumerationOptions; }
namespace System::IO { class FileInfo; }
namespace System::IO { class FileSystemInfo; }

#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY_DIRECTORYINFOS_OFFSET UNITYSDK_OFFSET(0x143A1A30)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY_FILEINFOS_OFFSET UNITYSDK_OFFSET(0x143A1320)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY_FILESYSTEMINFOS_OFFSET UNITYSDK_OFFSET(0x143A1BC0)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY_MATCHESPATTERN_OFFSET UNITYSDK_OFFSET(0x143A17B0)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY_NORMALIZEINPUTS_OFFSET UNITYSDK_OFFSET(0x143A0B50)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY_USERDIRECTORIES_OFFSET UNITYSDK_OFFSET(0x143A0950)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY_USERENTRIES_OFFSET UNITYSDK_OFFSET(0x143A1620)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY_USERFILES_OFFSET UNITYSDK_OFFSET(0x143A14B0)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY__CCTOR_OFFSET UNITYSDK_OFFSET(0x143A0AE0)

namespace System::IO::Enumeration
{
	inline static constexpr unsigned int FileSystemEnumerableFactory_TypeDefinitionIndex = 43278;

	class FileSystemEnumerableFactory : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Char>** StaticGet_s_unixEscapeChars()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(FileSystemEnumerableFactory_TypeDefinitionIndex)->GetStaticField(0x2CE60, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY__CCTOR_OFFSET))();
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* UserDirectories(::System::String* A6F241CB09EA651C, ::System::String* ACC30D01C2E65AB4, ::System::IO::EnumerationOptions* ACC27FDF5E202582)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::System::String*, ::System::String*, ::System::IO::EnumerationOptions*))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY_USERDIRECTORIES_OFFSET))(A6F241CB09EA651C, ACC30D01C2E65AB4, ACC27FDF5E202582);
		}

		static ::System::Void NormalizeInputs(::System::String*& A6F241CB09EA651C, ::System::String*& ACC30D01C2E65AB4, ::System::IO::EnumerationOptions* ACC27FDF5E202582)
		{
			return ((::System::Void(*)(::System::String*&, ::System::String*&, ::System::IO::EnumerationOptions*))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY_NORMALIZEINPUTS_OFFSET))(A6F241CB09EA651C, ACC30D01C2E65AB4, ACC27FDF5E202582);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::IO::FileInfo*>* FileInfos(::System::String* A6F241CB09EA651C, ::System::String* ACC30D01C2E65AB4, ::System::IO::EnumerationOptions* ACC27FDF5E202582)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::IO::FileInfo*>*(*)(::System::String*, ::System::String*, ::System::IO::EnumerationOptions*))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY_FILEINFOS_OFFSET))(A6F241CB09EA651C, ACC30D01C2E65AB4, ACC27FDF5E202582);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* UserFiles(::System::String* A6F241CB09EA651C, ::System::String* ACC30D01C2E65AB4, ::System::IO::EnumerationOptions* ACC27FDF5E202582)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::System::String*, ::System::String*, ::System::IO::EnumerationOptions*))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY_USERFILES_OFFSET))(A6F241CB09EA651C, ACC30D01C2E65AB4, ACC27FDF5E202582);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* UserEntries(::System::String* A6F241CB09EA651C, ::System::String* ACC30D01C2E65AB4, ::System::IO::EnumerationOptions* ACC27FDF5E202582)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::System::String*, ::System::String*, ::System::IO::EnumerationOptions*))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY_USERENTRIES_OFFSET))(A6F241CB09EA651C, ACC30D01C2E65AB4, ACC27FDF5E202582);
		}

		static ::System::Boolean MatchesPattern(::System::String* ACC30D01C2E65AB4, ::System::ReadOnlySpan_1<::System::Char> E72BDBB74FF9E4A2, ::System::IO::EnumerationOptions* ACC27FDF5E202582)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::ReadOnlySpan_1<::System::Char>, ::System::IO::EnumerationOptions*))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY_MATCHESPATTERN_OFFSET))(ACC30D01C2E65AB4, E72BDBB74FF9E4A2, ACC27FDF5E202582);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::IO::DirectoryInfo*>* DirectoryInfos(::System::String* A6F241CB09EA651C, ::System::String* ACC30D01C2E65AB4, ::System::IO::EnumerationOptions* ACC27FDF5E202582)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::IO::DirectoryInfo*>*(*)(::System::String*, ::System::String*, ::System::IO::EnumerationOptions*))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY_DIRECTORYINFOS_OFFSET))(A6F241CB09EA651C, ACC30D01C2E65AB4, ACC27FDF5E202582);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::IO::FileSystemInfo*>* FileSystemInfos(::System::String* A6F241CB09EA651C, ::System::String* ACC30D01C2E65AB4, ::System::IO::EnumerationOptions* ACC27FDF5E202582)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::IO::FileSystemInfo*>*(*)(::System::String*, ::System::String*, ::System::IO::EnumerationOptions*))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY_FILESYSTEMINFOS_OFFSET))(A6F241CB09EA651C, ACC30D01C2E65AB4, ACC27FDF5E202582);
		}
	};
}
