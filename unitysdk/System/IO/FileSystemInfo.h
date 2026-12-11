#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Interop_A4E5A4F758162146_AFF5537E50E13FC8.h"
#include "unitysdk/System/IO/FileAttributes.h"
#include "unitysdk/System/MarshalByRefObject.h"
#include "unitysdk/System/IO/Enumeration/FileSystemEntry.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_IO_FILESYSTEMINFO_CREATE_OFFSET UNITYSDK_OFFSET(0x14299C60)
#define SYSTEM_IO_FILESYSTEMINFO_ENSUREDATAINITIALIZED_OFFSET UNITYSDK_OFFSET(0x14299B20)
#define SYSTEM_IO_FILESYSTEMINFO_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1429A420)
#define SYSTEM_IO_FILESYSTEMINFO_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1429A2D0)
#define SYSTEM_IO_FILESYSTEMINFO_GET_EXISTSCORE_OFFSET UNITYSDK_OFFSET(0x14299BC0)
#define SYSTEM_IO_FILESYSTEMINFO_GET_EXISTS_OFFSET UNITYSDK_OFFSET(0x1429A130)
#define SYSTEM_IO_FILESYSTEMINFO_GET_EXTENSION_OFFSET UNITYSDK_OFFSET(0x14299EC0)
#define SYSTEM_IO_FILESYSTEMINFO_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0x14299BB0)
#define SYSTEM_IO_FILESYSTEMINFO_GET_LENGTHCORE_OFFSET UNITYSDK_OFFSET(0x14299AB0)
#define SYSTEM_IO_FILESYSTEMINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x14299C50)
#define SYSTEM_IO_FILESYSTEMINFO_GET_NORMALIZEDPATH_OFFSET UNITYSDK_OFFSET(0x1429A240)
#define SYSTEM_IO_FILESYSTEMINFO_INIT_OFFSET UNITYSDK_OFFSET(0x14299E60)
#define SYSTEM_IO_FILESYSTEMINFO_INVALIDATE_OFFSET UNITYSDK_OFFSET(0x1429A410)
#define SYSTEM_IO_FILESYSTEMINFO_REFRESH_OFFSET UNITYSDK_OFFSET(0x14299B80)
#define SYSTEM_IO_FILESYSTEMINFO_SET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14299C30)
#define SYSTEM_IO_FILESYSTEMINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1429A3F0)
#define SYSTEM_IO_FILESYSTEMINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1429A330)
#define SYSTEM_IO_FILESYSTEMINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14299EB0)

namespace System::IO
{
	inline static constexpr unsigned int FileSystemInfo_TypeDefinitionIndex = 42635;

	class FileSystemInfo : public ::System::MarshalByRefObject
	{
	public:
		::System::String* FullPath; // 0x18
		::System::String* _name; // 0x20
		::System::String* OriginalPath; // 0x28
		::Interop_A4E5A4F758162146_AFF5537E50E13FC8 _data; // 0x30
		::System::Int32 _dataInitialized; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO__CTOR_1_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Int64 get_LengthCore()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO_GET_LENGTHCORE_OFFSET))(this);
		}

		::System::Void EnsureDataInitialized()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO_ENSUREDATAINITIALIZED_OFFSET))(this);
		}

		::System::String* get_FullName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO_GET_FULLNAME_OFFSET))(this);
		}

		::System::Boolean get_ExistsCore()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO_GET_EXISTSCORE_OFFSET))(this);
		}

		::System::Void set_Attributes(::System::IO::FileAttributes E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::FileAttributes))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO_SET_ATTRIBUTES_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO_GET_NAME_OFFSET))(this);
		}

		static ::System::IO::FileSystemInfo* Create(::System::String* F11446DA1496EEDB, ::System::IO::Enumeration::FileSystemEntry& BBD650DE2206E4DC)
		{
			return ((::System::IO::FileSystemInfo*(*)(::System::String*, ::System::IO::Enumeration::FileSystemEntry&))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO_CREATE_OFFSET))(F11446DA1496EEDB, BBD650DE2206E4DC);
		}

		::System::String* get_Extension()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO_GET_EXTENSION_OFFSET))(this);
		}

		::System::Void Init(::PVOID B3024CD6CFE45067)
		{
			return ((::System::Void(*)(::PVOID, ::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO_INIT_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Boolean get_Exists()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO_GET_EXISTS_OFFSET))(this);
		}

		::System::String* get_NormalizedPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO_GET_NORMALIZEDPATH_OFFSET))(this);
		}

		::System::IO::FileAttributes get_Attributes()
		{
			return ((::System::IO::FileAttributes(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO_GET_ATTRIBUTES_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void Invalidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO_INVALIDATE_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO_REFRESH_OFFSET))(this);
		}

		::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_IO_FILESYSTEMINFO_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}
	};
}
