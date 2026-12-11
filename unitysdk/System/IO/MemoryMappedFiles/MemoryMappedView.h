#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/MemoryMappedFiles/MemoryMappedFileAccess.h"
#include "unitysdk/System/Object.h"

namespace Microsoft::Win32::SafeHandles { class SafeMemoryMappedViewHandle; }

#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_CREATE_OFFSET UNITYSDK_OFFSET(0x1458AA80)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x1459AFC0)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1459AF90)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_FLUSH_OFFSET UNITYSDK_OFFSET(0x14584080)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_ACCESS_OFFSET UNITYSDK_OFFSET(0x1459AE40)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_ISCLOSED_OFFSET UNITYSDK_OFFSET(0x14584230)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_POINTEROFFSET_OFFSET UNITYSDK_OFFSET(0x1459AE50)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x1459AE60)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_VIEWHANDLE_OFFSET UNITYSDK_OFFSET(0x1459AF80)
#define SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW__CTOR_OFFSET UNITYSDK_OFFSET(0x1459AF60)

namespace System::IO::MemoryMappedFiles
{
	inline static constexpr unsigned int MemoryMappedView_TypeDefinitionIndex = 54980;

	class MemoryMappedView : public ::System::Object
	{
	public:
		::Microsoft::Win32::SafeHandles::SafeMemoryMappedViewHandle* m_viewHandle; // 0x10
		::System::Int64 m_size; // 0x18
		::System::Int64 m_pointerOffset; // 0x20
		::System::IO::MemoryMappedFiles::MemoryMappedFileAccess m_access; // 0x28

		::System::Void _ctor(::Microsoft::Win32::SafeHandles::SafeMemoryMappedViewHandle* B6A01C2B98A33654, ::System::Int64 F6AF8893BED54B9D, ::System::Int64 F0C4195D45FF4AC5, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess A307C9D4A49A80E6)
		{
			return ((::System::Void(*)(::PVOID, ::Microsoft::Win32::SafeHandles::SafeMemoryMappedViewHandle*, ::System::Int64, ::System::Int64, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW__CTOR_OFFSET))(this, B6A01C2B98A33654, F6AF8893BED54B9D, F0C4195D45FF4AC5, A307C9D4A49A80E6);
		}

		::System::IO::MemoryMappedFiles::MemoryMappedFileAccess get_Access()
		{
			return ((::System::IO::MemoryMappedFiles::MemoryMappedFileAccess(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_ACCESS_OFFSET))(this);
		}

		::System::Int64 get_PointerOffset()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_POINTEROFFSET_OFFSET))(this);
		}

		::System::Void Flush(::System::IntPtr FA172B34FBD2D791)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_FLUSH_OFFSET))(this, FA172B34FBD2D791);
		}

		::System::Int64 get_Size()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_SIZE_OFFSET))(this);
		}

		static ::System::IO::MemoryMappedFiles::MemoryMappedView* Create(::System::IntPtr E60C781D5FF2FD9B, ::System::Int64 A9B543FB0CE9D405, ::System::Int64 F0C4195D45FF4AC5, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess A307C9D4A49A80E6)
		{
			return ((::System::IO::MemoryMappedFiles::MemoryMappedView*(*)(::System::IntPtr, ::System::Int64, ::System::Int64, ::System::IO::MemoryMappedFiles::MemoryMappedFileAccess))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_CREATE_OFFSET))(E60C781D5FF2FD9B, A9B543FB0CE9D405, F0C4195D45FF4AC5, A307C9D4A49A80E6);
		}

		::Microsoft::Win32::SafeHandles::SafeMemoryMappedViewHandle* get_ViewHandle()
		{
			return ((::Microsoft::Win32::SafeHandles::SafeMemoryMappedViewHandle*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_VIEWHANDLE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_DISPOSE_OFFSET))(this);
		}

		::System::Void Dispose_1(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_DISPOSE_1_OFFSET))(this, F11C664A89D48698);
		}

		::System::Boolean get_IsClosed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_MEMORYMAPPEDFILES_MEMORYMAPPEDVIEW_GET_ISCLOSED_OFFSET))(this);
		}
	};
}
