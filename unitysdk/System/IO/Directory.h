#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/SearchOption.h"
#include "unitysdk/System/IO/SearchTarget.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::IO { class DirectoryInfo; }
namespace System::IO { class EnumerationOptions; }

#define SYSTEM_IO_DIRECTORY_CREATEDIRECTORY_OFFSET UNITYSDK_OFFSET(0x141D2D00)
#define SYSTEM_IO_DIRECTORY_DELETE_OFFSET UNITYSDK_OFFSET(0x141D2160)
#define SYSTEM_IO_DIRECTORY_ENUMERATEFILES_1_OFFSET UNITYSDK_OFFSET(0x141D2C90)
#define SYSTEM_IO_DIRECTORY_ENUMERATEFILES_2_OFFSET UNITYSDK_OFFSET(0x141D1F60)
#define SYSTEM_IO_DIRECTORY_ENUMERATEFILES_OFFSET UNITYSDK_OFFSET(0x141D1F10)
#define SYSTEM_IO_DIRECTORY_EXISTS_OFFSET UNITYSDK_OFFSET(0x141D39A0)
#define SYSTEM_IO_DIRECTORY_GETCURRENTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x141D2CF0)
#define SYSTEM_IO_DIRECTORY_GETDIRECTORIES_1_OFFSET UNITYSDK_OFFSET(0x141D2C60)
#define SYSTEM_IO_DIRECTORY_GETDIRECTORIES_OFFSET UNITYSDK_OFFSET(0x141D2BF0)
#define SYSTEM_IO_DIRECTORY_GETDIRECTORYROOT_OFFSET UNITYSDK_OFFSET(0x141D38F0)
#define SYSTEM_IO_DIRECTORY_GETFILES_1_OFFSET UNITYSDK_OFFSET(0x141D3830)
#define SYSTEM_IO_DIRECTORY_GETFILES_2_OFFSET UNITYSDK_OFFSET(0x141D3AE0)
#define SYSTEM_IO_DIRECTORY_GETFILES_3_OFFSET UNITYSDK_OFFSET(0x141D3B50)
#define SYSTEM_IO_DIRECTORY_GETFILES_OFFSET UNITYSDK_OFFSET(0x141D1F70)
#define SYSTEM_IO_DIRECTORY_GETPARENT_OFFSET UNITYSDK_OFFSET(0x141D3440)
#define SYSTEM_IO_DIRECTORY_INSECUREGETCURRENTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x141D38B0)
#define SYSTEM_IO_DIRECTORY_INSECURESETCURRENTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x141D3BB0)
#define SYSTEM_IO_DIRECTORY_INTERNALENUMERATEPATHS_OFFSET UNITYSDK_OFFSET(0x141D1FA0)
#define SYSTEM_IO_DIRECTORY_INTERNALGETDIRECTORYROOT_OFFSET UNITYSDK_OFFSET(0x141D33E0)
#define SYSTEM_IO_DIRECTORY_MOVE_OFFSET UNITYSDK_OFFSET(0x141D2230)
#define SYSTEM_IO_DIRECTORY_SETCURRENTDIRECTORY_OFFSET UNITYSDK_OFFSET(0x141D3D00)

namespace System::IO
{
	inline static constexpr unsigned int Directory_TypeDefinitionIndex = 42078;

	class Directory : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* EnumerateFiles(::System::String* F3750C4E81B54C2E, ::System::String* AFA5C37A8D015671, ::System::IO::SearchOption B8AD06201CEB84C4)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::System::String*, ::System::String*, ::System::IO::SearchOption))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_ENUMERATEFILES_OFFSET))(F3750C4E81B54C2E, AFA5C37A8D015671, B8AD06201CEB84C4);
		}

		static ::Il2CppArray<::System::String*>* GetFiles(::System::String* F3750C4E81B54C2E, ::System::String* AFA5C37A8D015671, ::System::IO::EnumerationOptions* AEC9EF27F1055575)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::String*, ::System::String*, ::System::IO::EnumerationOptions*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_GETFILES_OFFSET))(F3750C4E81B54C2E, AFA5C37A8D015671, AEC9EF27F1055575);
		}

		static ::System::Void Delete(::System::String* F3750C4E81B54C2E, ::System::Boolean F58C664FF64EDEAC)
		{
			return ((::System::Void(*)(::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_DELETE_OFFSET))(F3750C4E81B54C2E, F58C664FF64EDEAC);
		}

		static ::System::Void Move(::System::String* FA6183EF97B53EC7, ::System::String* FC12A314C500C71A)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_MOVE_OFFSET))(FA6183EF97B53EC7, FC12A314C500C71A);
		}

		static ::Il2CppArray<::System::String*>* GetDirectories(::System::String* F3750C4E81B54C2E)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_GETDIRECTORIES_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* EnumerateFiles_1(::System::String* F3750C4E81B54C2E, ::System::String* AFA5C37A8D015671)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_ENUMERATEFILES_1_OFFSET))(F3750C4E81B54C2E, AFA5C37A8D015671);
		}

		static ::Il2CppArray<::System::String*>* GetDirectories_1(::System::String* F3750C4E81B54C2E, ::System::String* AFA5C37A8D015671, ::System::IO::EnumerationOptions* AEC9EF27F1055575)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::String*, ::System::String*, ::System::IO::EnumerationOptions*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_GETDIRECTORIES_1_OFFSET))(F3750C4E81B54C2E, AFA5C37A8D015671, AEC9EF27F1055575);
		}

		static ::System::String* GetCurrentDirectory()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_GETCURRENTDIRECTORY_OFFSET))();
		}

		static ::System::IO::DirectoryInfo* CreateDirectory(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::IO::DirectoryInfo*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_CREATEDIRECTORY_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* InternalGetDirectoryRoot(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_INTERNALGETDIRECTORYROOT_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::IO::DirectoryInfo* GetParent(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::IO::DirectoryInfo*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_GETPARENT_OFFSET))(F3750C4E81B54C2E);
		}

		static ::Il2CppArray<::System::String*>* GetFiles_1(::System::String* F3750C4E81B54C2E, ::System::String* AFA5C37A8D015671)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_GETFILES_1_OFFSET))(F3750C4E81B54C2E, AFA5C37A8D015671);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* InternalEnumeratePaths(::System::String* F3750C4E81B54C2E, ::System::String* AFA5C37A8D015671, ::System::IO::SearchTarget AA95BE4FDF5984AC, ::System::IO::EnumerationOptions* ACC27FDF5E202582)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::System::String*, ::System::String*, ::System::IO::SearchTarget, ::System::IO::EnumerationOptions*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_INTERNALENUMERATEPATHS_OFFSET))(F3750C4E81B54C2E, AFA5C37A8D015671, AA95BE4FDF5984AC, ACC27FDF5E202582);
		}

		static ::System::String* InsecureGetCurrentDirectory()
		{
			return ((::System::String*(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_INSECUREGETCURRENTDIRECTORY_OFFSET))();
		}

		static ::System::String* GetDirectoryRoot(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_GETDIRECTORYROOT_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Collections::Generic::IEnumerable_1<::System::String*>* EnumerateFiles_2(::System::String* F3750C4E81B54C2E, ::System::String* AFA5C37A8D015671, ::System::IO::EnumerationOptions* AEC9EF27F1055575)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::System::String*, ::System::String*, ::System::IO::EnumerationOptions*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_ENUMERATEFILES_2_OFFSET))(F3750C4E81B54C2E, AFA5C37A8D015671, AEC9EF27F1055575);
		}

		static ::System::Boolean Exists(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_EXISTS_OFFSET))(F3750C4E81B54C2E);
		}

		static ::Il2CppArray<::System::String*>* GetFiles_2(::System::String* F3750C4E81B54C2E)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_GETFILES_2_OFFSET))(F3750C4E81B54C2E);
		}

		static ::Il2CppArray<::System::String*>* GetFiles_3(::System::String* F3750C4E81B54C2E, ::System::String* AFA5C37A8D015671, ::System::IO::SearchOption B8AD06201CEB84C4)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::String*, ::System::String*, ::System::IO::SearchOption))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_GETFILES_3_OFFSET))(F3750C4E81B54C2E, AFA5C37A8D015671, B8AD06201CEB84C4);
		}

		static ::System::Void InsecureSetCurrentDirectory(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_INSECURESETCURRENTDIRECTORY_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Void SetCurrentDirectory(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DIRECTORY_SETCURRENTDIRECTORY_OFFSET))(F3750C4E81B54C2E);
		}
	};
}
