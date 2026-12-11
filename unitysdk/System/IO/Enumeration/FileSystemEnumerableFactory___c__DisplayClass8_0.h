#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/IO/Enumeration/FileSystemEntry.h"

namespace System { class String; }
namespace System::IO { class EnumerationOptions; }

#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0x143A1D40)
#define SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__DISPLAYCLASS8_0__FILESYSTEMINFOS_B__1_OFFSET UNITYSDK_OFFSET(0x143A2100)

namespace System::IO::Enumeration
{
	inline static constexpr unsigned int FileSystemEnumerableFactory___c__DisplayClass8_0_TypeDefinitionIndex = 43277;

	class FileSystemEnumerableFactory___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::System::IO::EnumerationOptions* options; // 0x10
		::System::String* expression; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _FileSystemInfos_b__1(::System::IO::Enumeration::FileSystemEntry& A01AB0D7C9C0C53B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IO::Enumeration::FileSystemEntry&))((::PBYTE)hIl2Cpp + SYSTEM_IO_ENUMERATION_FILESYSTEMENUMERABLEFACTORY___C__DISPLAYCLASS8_0__FILESYSTEMINFOS_B__1_OFFSET))(this, A01AB0D7C9C0C53B);
		}
	};
}
