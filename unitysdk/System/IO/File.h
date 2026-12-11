#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/FileAccess.h"
#include "unitysdk/System/IO/FileAttributes.h"
#include "unitysdk/System/IO/FileMode.h"
#include "unitysdk/System/IO/FileShare.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/DateTimeOffset.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::IO { class FileStream; }
namespace System::IO { class StreamReader; }
namespace System::IO { class StreamWriter; }
namespace System::IO { class TextWriter; }
namespace System::Text { class Encoding; }
namespace System::Threading::Tasks { class Task; }

#define SYSTEM_IO_FILE_APPENDALLTEXT_OFFSET UNITYSDK_OFFSET(0x141FF320)
#define SYSTEM_IO_FILE_ASYNCSTREAMWRITER_OFFSET UNITYSDK_OFFSET(0x141FF250)
#define SYSTEM_IO_FILE_COPY_1_OFFSET UNITYSDK_OFFSET(0x141FF310)
#define SYSTEM_IO_FILE_COPY_OFFSET UNITYSDK_OFFSET(0x141FDC70)
#define SYSTEM_IO_FILE_DELETE_OFFSET UNITYSDK_OFFSET(0x141FD980)
#define SYSTEM_IO_FILE_EXISTS_OFFSET UNITYSDK_OFFSET(0x141C4AA0)
#define SYSTEM_IO_FILE_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x141FE230)
#define SYSTEM_IO_FILE_GETLASTWRITETIMEUTC_OFFSET UNITYSDK_OFFSET(0x141FCFC0)
#define SYSTEM_IO_FILE_GETLASTWRITETIME_OFFSET UNITYSDK_OFFSET(0x141FED60)
#define SYSTEM_IO_FILE_GETUTCDATETIMEOFFSET_OFFSET UNITYSDK_OFFSET(0x141FE6F0)
#define SYSTEM_IO_FILE_GET_UTF8NOBOM_OFFSET UNITYSDK_OFFSET(0x141FD0A0)
#define SYSTEM_IO_FILE_INTERNALREADALLLINES_OFFSET UNITYSDK_OFFSET(0x141FD640)
#define SYSTEM_IO_FILE_INTERNALREADALLTEXT_OFFSET UNITYSDK_OFFSET(0x141FDAC0)
#define SYSTEM_IO_FILE_INTERNALWRITEALLBYTES_OFFSET UNITYSDK_OFFSET(0x141FE050)
#define SYSTEM_IO_FILE_INTERNALWRITEALLLINESASYNC_OFFSET UNITYSDK_OFFSET(0x141FD9E0)
#define SYSTEM_IO_FILE_INTERNALWRITEALLLINES_OFFSET UNITYSDK_OFFSET(0x141FCBF0)
#define SYSTEM_IO_FILE_MOVE_OFFSET UNITYSDK_OFFSET(0x141FE7F0)
#define SYSTEM_IO_FILE_OPENREAD_OFFSET UNITYSDK_OFFSET(0x141FD920)
#define SYSTEM_IO_FILE_OPENTEXT_OFFSET UNITYSDK_OFFSET(0x141FC990)
#define SYSTEM_IO_FILE_OPENWRITE_OFFSET UNITYSDK_OFFSET(0x141FFAC0)
#define SYSTEM_IO_FILE_OPEN_1_OFFSET UNITYSDK_OFFSET(0x141FECE0)
#define SYSTEM_IO_FILE_OPEN_2_OFFSET UNITYSDK_OFFSET(0x141FD430)
#define SYSTEM_IO_FILE_OPEN_OFFSET UNITYSDK_OFFSET(0x141FD3D0)
#define SYSTEM_IO_FILE_READALLBYTESUNKNOWNLENGTH_OFFSET UNITYSDK_OFFSET(0x141FE290)
#define SYSTEM_IO_FILE_READALLBYTES_OFFSET UNITYSDK_OFFSET(0x141FEDE0)
#define SYSTEM_IO_FILE_READALLLINES_OFFSET UNITYSDK_OFFSET(0x141FD510)
#define SYSTEM_IO_FILE_READALLTEXT_1_OFFSET UNITYSDK_OFFSET(0x141FF5E0)
#define SYSTEM_IO_FILE_READALLTEXT_OFFSET UNITYSDK_OFFSET(0x141FF120)
#define SYSTEM_IO_FILE_REPLACE_1_OFFSET UNITYSDK_OFFSET(0x141FDE10)
#define SYSTEM_IO_FILE_REPLACE_OFFSET UNITYSDK_OFFSET(0x141FDE00)
#define SYSTEM_IO_FILE_SETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x141FD490)
#define SYSTEM_IO_FILE_SETLASTWRITETIMEUTC_OFFSET UNITYSDK_OFFSET(0x141FE6B0)
#define SYSTEM_IO_FILE_WRITEALLBYTES_OFFSET UNITYSDK_OFFSET(0x141FDF40)
#define SYSTEM_IO_FILE_WRITEALLLINESASYNC_1_OFFSET UNITYSDK_OFFSET(0x141FF770)
#define SYSTEM_IO_FILE_WRITEALLLINESASYNC_OFFSET UNITYSDK_OFFSET(0x141FF6E0)
#define SYSTEM_IO_FILE_WRITEALLLINES_OFFSET UNITYSDK_OFFSET(0x141FCA70)
#define SYSTEM_IO_FILE_WRITEALLTEXT_1_OFFSET UNITYSDK_OFFSET(0x141FEA40)
#define SYSTEM_IO_FILE_WRITEALLTEXT_OFFSET UNITYSDK_OFFSET(0x141FD110)

namespace System::IO
{
	inline static constexpr unsigned int File_TypeDefinitionIndex = 42196;

	class File : public ::System::Object
	{
	public:
		static ::System::Text::Encoding** StaticGet_s_UTF8NoBOM()
		{
			return (::System::Text::Encoding**)Il2CppClass::FromTypeDefinitionIndex(File_TypeDefinitionIndex)->GetStaticField(0x2C468, 2);
		}

		static ::System::IO::StreamReader* OpenText(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::IO::StreamReader*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_OPENTEXT_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Void WriteAllLines(::System::String* F3750C4E81B54C2E, ::System::Collections::Generic::IEnumerable_1<::System::String*>* ED79198FD2CF3F94)
		{
			return ((::System::Void(*)(::System::String*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_WRITEALLLINES_OFFSET))(F3750C4E81B54C2E, ED79198FD2CF3F94);
		}

		static ::System::DateTime GetLastWriteTimeUtc(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::DateTime(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_GETLASTWRITETIMEUTC_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Text::Encoding* get_UTF8NoBOM()
		{
			return ((::System::Text::Encoding*(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_GET_UTF8NOBOM_OFFSET))();
		}

		static ::System::Void WriteAllText(::System::String* F3750C4E81B54C2E, ::System::String* ED79198FD2CF3F94)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_WRITEALLTEXT_OFFSET))(F3750C4E81B54C2E, ED79198FD2CF3F94);
		}

		static ::System::IO::FileStream* Open(::System::String* F3750C4E81B54C2E, ::System::IO::FileMode AD0883B4E44D676B, ::System::IO::FileAccess A307C9D4A49A80E6)
		{
			return ((::System::IO::FileStream*(*)(::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_OPEN_OFFSET))(F3750C4E81B54C2E, AD0883B4E44D676B, A307C9D4A49A80E6);
		}

		static ::System::Void SetAttributes(::System::String* F3750C4E81B54C2E, ::System::IO::FileAttributes FDB5B7EDEBE57B6B)
		{
			return ((::System::Void(*)(::System::String*, ::System::IO::FileAttributes))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_SETATTRIBUTES_OFFSET))(F3750C4E81B54C2E, FDB5B7EDEBE57B6B);
		}

		static ::Il2CppArray<::System::String*>* ReadAllLines(::System::String* F3750C4E81B54C2E)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_READALLLINES_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::IO::FileStream* OpenRead(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::IO::FileStream*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_OPENREAD_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Void Delete(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_DELETE_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Threading::Tasks::Task* InternalWriteAllLinesAsync(::System::IO::TextWriter* B206610914361C19, ::System::Collections::Generic::IEnumerable_1<::System::String*>* ED79198FD2CF3F94, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::System::IO::TextWriter*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_INTERNALWRITEALLLINESASYNC_OFFSET))(B206610914361C19, ED79198FD2CF3F94, F1DBA2B15F6F3AC5);
		}

		static ::System::String* InternalReadAllText(::System::String* F3750C4E81B54C2E, ::System::Text::Encoding* AAB44AA58E7E984B)
		{
			return ((::System::String*(*)(::System::String*, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_INTERNALREADALLTEXT_OFFSET))(F3750C4E81B54C2E, AAB44AA58E7E984B);
		}

		static ::System::Void Copy(::System::String* A25E65EF5D971518, ::System::String* EC629425A3805E89, ::System::Boolean E201835F471F7F94)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_COPY_OFFSET))(A25E65EF5D971518, EC629425A3805E89, E201835F471F7F94);
		}

		static ::System::Void Replace(::System::String* A25E65EF5D971518, ::System::String* BD7AB455A945FC7F, ::System::String* F8109B764D20AFA6)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_REPLACE_OFFSET))(A25E65EF5D971518, BD7AB455A945FC7F, F8109B764D20AFA6);
		}

		static ::System::Void WriteAllBytes(::System::String* F3750C4E81B54C2E, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_WRITEALLBYTES_OFFSET))(F3750C4E81B54C2E, E3FEC88589E9A39C);
		}

		static ::System::IO::FileAttributes GetAttributes(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::IO::FileAttributes(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_GETATTRIBUTES_OFFSET))(F3750C4E81B54C2E);
		}

		static ::Il2CppArray<::System::Byte>* ReadAllBytesUnknownLength(::System::IO::FileStream* A7158B0B6B000AB4)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::IO::FileStream*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_READALLBYTESUNKNOWNLENGTH_OFFSET))(A7158B0B6B000AB4);
		}

		static ::System::Void SetLastWriteTimeUtc(::System::String* F3750C4E81B54C2E, ::System::DateTime AB73F5BDBE26E9C7)
		{
			return ((::System::Void(*)(::System::String*, ::System::DateTime))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_SETLASTWRITETIMEUTC_OFFSET))(F3750C4E81B54C2E, AB73F5BDBE26E9C7);
		}

		static ::System::Void InternalWriteAllBytes(::System::String* F3750C4E81B54C2E, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C)
		{
			return ((::System::Void(*)(::System::String*, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_INTERNALWRITEALLBYTES_OFFSET))(F3750C4E81B54C2E, E3FEC88589E9A39C);
		}

		static ::System::Boolean Exists(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_EXISTS_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Void Move(::System::String* A25E65EF5D971518, ::System::String* EC629425A3805E89)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_MOVE_OFFSET))(A25E65EF5D971518, EC629425A3805E89);
		}

		static ::Il2CppArray<::System::String*>* InternalReadAllLines(::System::String* F3750C4E81B54C2E, ::System::Text::Encoding* AAB44AA58E7E984B)
		{
			return ((::Il2CppArray<::System::String*>*(*)(::System::String*, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_INTERNALREADALLLINES_OFFSET))(F3750C4E81B54C2E, AAB44AA58E7E984B);
		}

		static ::System::DateTimeOffset GetUtcDateTimeOffset(::System::DateTime A9B4E70B5842A142)
		{
			return ((::System::DateTimeOffset(*)(::System::DateTime))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_GETUTCDATETIMEOFFSET_OFFSET))(A9B4E70B5842A142);
		}

		static ::System::Void WriteAllText_1(::System::String* F3750C4E81B54C2E, ::System::String* ED79198FD2CF3F94, ::System::Text::Encoding* AAB44AA58E7E984B)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_WRITEALLTEXT_1_OFFSET))(F3750C4E81B54C2E, ED79198FD2CF3F94, AAB44AA58E7E984B);
		}

		static ::System::IO::FileStream* Open_1(::System::String* F3750C4E81B54C2E, ::System::IO::FileMode AD0883B4E44D676B)
		{
			return ((::System::IO::FileStream*(*)(::System::String*, ::System::IO::FileMode))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_OPEN_1_OFFSET))(F3750C4E81B54C2E, AD0883B4E44D676B);
		}

		static ::System::DateTime GetLastWriteTime(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::DateTime(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_GETLASTWRITETIME_OFFSET))(F3750C4E81B54C2E);
		}

		static ::Il2CppArray<::System::Byte>* ReadAllBytes(::System::String* F3750C4E81B54C2E)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_READALLBYTES_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::String* ReadAllText(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_READALLTEXT_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::IO::StreamWriter* AsyncStreamWriter(::System::String* F3750C4E81B54C2E, ::System::Text::Encoding* AAB44AA58E7E984B, ::System::Boolean BC65CCA6E5994225)
		{
			return ((::System::IO::StreamWriter*(*)(::System::String*, ::System::Text::Encoding*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_ASYNCSTREAMWRITER_OFFSET))(F3750C4E81B54C2E, AAB44AA58E7E984B, BC65CCA6E5994225);
		}

		static ::System::Void Copy_1(::System::String* A25E65EF5D971518, ::System::String* EC629425A3805E89)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_COPY_1_OFFSET))(A25E65EF5D971518, EC629425A3805E89);
		}

		static ::System::Void Replace_1(::System::String* A25E65EF5D971518, ::System::String* BD7AB455A945FC7F, ::System::String* F8109B764D20AFA6, ::System::Boolean A3DCFE3AC181AA3E)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_REPLACE_1_OFFSET))(A25E65EF5D971518, BD7AB455A945FC7F, F8109B764D20AFA6, A3DCFE3AC181AA3E);
		}

		static ::System::Void AppendAllText(::System::String* F3750C4E81B54C2E, ::System::String* ED79198FD2CF3F94)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_APPENDALLTEXT_OFFSET))(F3750C4E81B54C2E, ED79198FD2CF3F94);
		}

		static ::System::String* ReadAllText_1(::System::String* F3750C4E81B54C2E, ::System::Text::Encoding* AAB44AA58E7E984B)
		{
			return ((::System::String*(*)(::System::String*, ::System::Text::Encoding*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_READALLTEXT_1_OFFSET))(F3750C4E81B54C2E, AAB44AA58E7E984B);
		}

		static ::System::Threading::Tasks::Task* WriteAllLinesAsync(::System::String* F3750C4E81B54C2E, ::System::Collections::Generic::IEnumerable_1<::System::String*>* ED79198FD2CF3F94, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::System::String*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_WRITEALLLINESASYNC_OFFSET))(F3750C4E81B54C2E, ED79198FD2CF3F94, F1DBA2B15F6F3AC5);
		}

		static ::System::IO::FileStream* OpenWrite(::System::String* F3750C4E81B54C2E)
		{
			return ((::System::IO::FileStream*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_OPENWRITE_OFFSET))(F3750C4E81B54C2E);
		}

		static ::System::Void InternalWriteAllLines(::System::IO::TextWriter* B206610914361C19, ::System::Collections::Generic::IEnumerable_1<::System::String*>* ED79198FD2CF3F94)
		{
			return ((::System::Void(*)(::System::IO::TextWriter*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_INTERNALWRITEALLLINES_OFFSET))(B206610914361C19, ED79198FD2CF3F94);
		}

		static ::System::IO::FileStream* Open_2(::System::String* F3750C4E81B54C2E, ::System::IO::FileMode AD0883B4E44D676B, ::System::IO::FileAccess A307C9D4A49A80E6, ::System::IO::FileShare B66DD63FA73D285C)
		{
			return ((::System::IO::FileStream*(*)(::System::String*, ::System::IO::FileMode, ::System::IO::FileAccess, ::System::IO::FileShare))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_OPEN_2_OFFSET))(F3750C4E81B54C2E, AD0883B4E44D676B, A307C9D4A49A80E6, B66DD63FA73D285C);
		}

		static ::System::Threading::Tasks::Task* WriteAllLinesAsync_1(::System::String* F3750C4E81B54C2E, ::System::Collections::Generic::IEnumerable_1<::System::String*>* ED79198FD2CF3F94, ::System::Text::Encoding* AAB44AA58E7E984B, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::System::String*, ::System::Collections::Generic::IEnumerable_1<::System::String*>*, ::System::Text::Encoding*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILE_WRITEALLLINESASYNC_1_OFFSET))(F3750C4E81B54C2E, ED79198FD2CF3F94, AAB44AA58E7E984B, F1DBA2B15F6F3AC5);
		}
	};
}
