#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/MemoryMappedFiles/MemoryMappedFileAccess.h"
#include "unitysdk/System/IO/MemoryMappedFiles/MemoryMappedFileOptions.h"
#include "unitysdk/System/IO/FileMode.h"
#include "unitysdk/System/Object.h"

namespace System { class Exception; }
namespace System { class String; }

#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_CHECKSTRING_OFFSET UNITYSDK_OFFSET(0x145AD450)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_CLOSEMAPPING_OFFSET UNITYSDK_OFFSET(0x14566C50)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_CREATEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x145AD560)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_FLUSH_OFFSET UNITYSDK_OFFSET(0x14570100)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_MAPINTERNAL_OFFSET UNITYSDK_OFFSET(0x145AD910)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_MAP_OFFSET UNITYSDK_OFFSET(0x1459AE70)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_OPENFILEINTERNAL_OFFSET UNITYSDK_OFFSET(0x145AD900)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_OPENFILE_OFFSET UNITYSDK_OFFSET(0x1458AE60)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_STRINGLENGTH_OFFSET UNITYSDK_OFFSET(0x145AD440)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_UNMAP_OFFSET UNITYSDK_OFFSET(0x145700B0)

namespace System::IO::MemoryMappedFiles
{
	inline static constexpr unsigned int MemoryMapImpl_TypeDefinitionIndex = 55087;

	class MemoryMapImpl : public ::System::Object
	{
	public:
		static ::System::Int32 StringLength(::System::String* BF834F5665C88EA2)
		{
			return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_STRINGLENGTH_OFFSET))(BF834F5665C88EA2);
		}

		static ::System::Void CheckString(::System::String* E72BDBB74FF9E4A2, ::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_CHECKSTRING_OFFSET))(E72BDBB74FF9E4A2, E195662459BB85EA);
		}

		static ::System::Void Flush(::System::IntPtr BCF7DC8A794D3AAF)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_FLUSH_OFFSET))(BCF7DC8A794D3AAF);
		}

		static ::System::Exception* CreateException(::System::Int32 BF2D9C596B514F72, ::System::String* F3750C4E81B54C2E)
		{
			return ((::System::Exception*(*)(::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_CREATEEXCEPTION_OFFSET))(BF2D9C596B514F72, F3750C4E81B54C2E);
		}

		static ::System::Boolean Unmap(::System::IntPtr E75FA9D65D5765EC)
		{
			return ((::System::Boolean(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_UNMAP_OFFSET))(E75FA9D65D5765EC);
		}

		static ::System::Void CloseMapping(::System::IntPtr E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_CLOSEMAPPING_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::IntPtr OpenFile(::System::String* F3750C4E81B54C2E, ::System::IO::FileMode AD0883B4E44D676B, ::System::String* F33EA785D152656D, ::System::Int64& FA172B34FBD2D791, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess A307C9D4A49A80E6, ::System::IO::MemoryMappedFiles::MemoryMappedFileOptions ACC27FDF5E202582)
		{
			return ((::System::IntPtr(*)(::System::String*, ::System::IO::FileMode, ::System::String*, ::System::Int64&, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, ::System::IO::MemoryMappedFiles::MemoryMappedFileOptions))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_OPENFILE_OFFSET))(F3750C4E81B54C2E, AD0883B4E44D676B, F33EA785D152656D, FA172B34FBD2D791, A307C9D4A49A80E6, ACC27FDF5E202582);
		}

		static ::System::Void Map(::System::IntPtr E60C781D5FF2FD9B, ::System::Int64 A9B543FB0CE9D405, ::System::Int64& F0C4195D45FF4AC5, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess A307C9D4A49A80E6, ::System::IntPtr& E75FA9D65D5765EC, ::System::IntPtr& B54E19B29ED17AFD)
		{
			return ((::System::Void(*)(::System::IntPtr, ::System::Int64, ::System::Int64&, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, ::System::IntPtr&, ::System::IntPtr&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_MAP_OFFSET))(E60C781D5FF2FD9B, A9B543FB0CE9D405, F0C4195D45FF4AC5, A307C9D4A49A80E6, E75FA9D65D5765EC, B54E19B29ED17AFD);
		}

		static ::System::IntPtr OpenFileInternal(::PVOID F3750C4E81B54C2E, ::System::Int32 ED23649CC81BBC23, ::System::IO::FileMode AD0883B4E44D676B, ::PVOID F33EA785D152656D, ::System::Int32 BE2AF36F17E4EA23, ::System::Int64& FA172B34FBD2D791, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess A307C9D4A49A80E6, ::System::IO::MemoryMappedFiles::MemoryMappedFileOptions ACC27FDF5E202582, ::System::Int32& BF2D9C596B514F72)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::Int32, ::System::IO::FileMode, ::PVOID, ::System::Int32, ::System::Int64&, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, ::System::IO::MemoryMappedFiles::MemoryMappedFileOptions, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_OPENFILEINTERNAL_OFFSET))(F3750C4E81B54C2E, ED23649CC81BBC23, AD0883B4E44D676B, F33EA785D152656D, BE2AF36F17E4EA23, FA172B34FBD2D791, A307C9D4A49A80E6, ACC27FDF5E202582, BF2D9C596B514F72);
		}

		static ::System::Int32 MapInternal(::System::IntPtr E60C781D5FF2FD9B, ::System::Int64 A9B543FB0CE9D405, ::System::Int64& F0C4195D45FF4AC5, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess A307C9D4A49A80E6, ::System::IntPtr& E75FA9D65D5765EC, ::System::IntPtr& B54E19B29ED17AFD)
		{
			return ((::System::Int32(*)(::System::IntPtr, ::System::Int64, ::System::Int64&, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess, ::System::IntPtr&, ::System::IntPtr&))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPIMPL_MAPINTERNAL_OFFSET))(E60C781D5FF2FD9B, A9B543FB0CE9D405, F0C4195D45FF4AC5, A307C9D4A49A80E6, E75FA9D65D5765EC, B54E19B29ED17AFD);
		}
	};
}
