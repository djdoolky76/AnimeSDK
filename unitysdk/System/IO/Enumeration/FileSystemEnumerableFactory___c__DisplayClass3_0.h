#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/IO/Enumeration/FileSystemEntry.h"

namespace System { class String; }
namespace System::IO { class EnumerationOptions; }

#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0x143A1610)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__DISPLAYCLASS3_0__USERFILES_B__1_OFFSET UNITYSDK_OFFSET(0x143A1D50)

namespace System::IO::Enumeration
{
	inline static constexpr unsigned int FileSystemEnumerableFactory___c__DisplayClass3_0_TypeDefinitionIndex = 43271;

	class FileSystemEnumerableFactory___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::String* expression; // 0x10
		::System::IO::EnumerationOptions* options; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _UserFiles_b__1(::System::IO::Enumeration::FileSystemEntry& A01AB0D7C9C0C53B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IO::Enumeration::FileSystemEntry&))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__DISPLAYCLASS3_0__USERFILES_B__1_OFFSET))(this, A01AB0D7C9C0C53B);
		}
	};
}
