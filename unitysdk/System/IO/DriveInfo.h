#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/IO/MonoIOError.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System { class String; }
namespace System::Runtime::Serialization { class SerializationInfo; }

#define SYSTEM_IO_DRIVEINFO_GETDISKFREESPACEINTERNAL_1_OFFSET UNITYSDK_OFFSET(0x14340D40)
#define SYSTEM_IO_DRIVEINFO_GETDISKFREESPACEINTERNAL_OFFSET UNITYSDK_OFFSET(0x14340D00)
#define SYSTEM_IO_DRIVEINFO_GETDISKFREESPACE_OFFSET UNITYSDK_OFFSET(0x14340D60)
#define SYSTEM_IO_DRIVEINFO_GETDRIVEFORMATINTERNAL_OFFSET UNITYSDK_OFFSET(0x14341790)
#define SYSTEM_IO_DRIVEINFO_GETDRIVEFORMAT_OFFSET UNITYSDK_OFFSET(0x14341770)
#define SYSTEM_IO_DRIVEINFO_GETDRIVES_OFFSET UNITYSDK_OFFSET(0x14340C70)
#define SYSTEM_IO_DRIVEINFO_GET_AVAILABLEFREESPACE_OFFSET UNITYSDK_OFFSET(0x14341730)
#define SYSTEM_IO_DRIVEINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x143417D0)
#define SYSTEM_IO_DRIVEINFO_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x143417A0)
#define SYSTEM_IO_DRIVEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14341720)
#define SYSTEM_IO_DRIVEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14340CF0)
#define SYSTEM_IO_DRIVEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x14340970)

namespace System::IO
{
	inline static constexpr unsigned int DriveInfo_TypeDefinitionIndex = 43049;

	class DriveInfo : public ::System::Object
	{
	public:
		::System::String* path; // 0x10
		::System::String* drive_format; // 0x18

		::System::Void _ctor(::System::String* E38BE916B3F6968C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVEINFO__CTOR_OFFSET))(this, E38BE916B3F6968C);
		}

		::System::Void _ctor_1(::System::String* F3750C4E81B54C2E, ::System::String* F00E7D4C97F8FE5F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVEINFO__CTOR_1_OFFSET))(this, F3750C4E81B54C2E, F00E7D4C97F8FE5F);
		}

		static ::System::Boolean GetDiskFreeSpaceInternal(::System::String* ADC31368E66C833F, ::System::UInt64& E0BF2CFF73A265E5, ::System::UInt64& E34569310DC4EEEB, ::System::UInt64& A3CB20E77A7A04DB, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::UInt64&, ::System::UInt64&, ::System::UInt64&, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVEINFO_GETDISKFREESPACEINTERNAL_OFFSET))(ADC31368E66C833F, E0BF2CFF73A265E5, E34569310DC4EEEB, A3CB20E77A7A04DB, BF2D9C596B514F72);
		}

		static ::System::Void GetDiskFreeSpace(::System::String* F3750C4E81B54C2E, ::System::UInt64& ADF6C635B8DBAA90, ::System::UInt64& F4827E5CE424444E, ::System::UInt64& F29FEEFA9F2D067B)
		{
			return ((::System::Void(*)(::System::String*, ::System::UInt64&, ::System::UInt64&, ::System::UInt64&))((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVEINFO_GETDISKFREESPACE_OFFSET))(F3750C4E81B54C2E, ADF6C635B8DBAA90, F4827E5CE424444E, F29FEEFA9F2D067B);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Int64 get_AvailableFreeSpace()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVEINFO_GET_AVAILABLEFREESPACE_OFFSET))(this);
		}

		static ::System::Boolean GetDiskFreeSpaceInternal_1(::PVOID ADC31368E66C833F, ::System::Int32 F8D5981FE0D5CC20, ::System::UInt64& E0BF2CFF73A265E5, ::System::UInt64& E34569310DC4EEEB, ::System::UInt64& A3CB20E77A7A04DB, ::System::IO::MonoIOError& BF2D9C596B514F72)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::UInt64&, ::System::UInt64&, ::System::UInt64&, ::System::IO::MonoIOError&))((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVEINFO_GETDISKFREESPACEINTERNAL_1_OFFSET))(ADC31368E66C833F, F8D5981FE0D5CC20, E0BF2CFF73A265E5, E34569310DC4EEEB, A3CB20E77A7A04DB, BF2D9C596B514F72);
		}

		static ::System::String* GetDriveFormat(::System::String* FA9AD4D0FEF7F1ED)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVEINFO_GETDRIVEFORMAT_OFFSET))(FA9AD4D0FEF7F1ED);
		}

		static ::System::String* GetDriveFormatInternal(::PVOID FA9AD4D0FEF7F1ED, ::System::Int32 F7F7FE3DC983FE21)
		{
			return ((::System::String*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVEINFO_GETDRIVEFORMATINTERNAL_OFFSET))(FA9AD4D0FEF7F1ED, F7F7FE3DC983FE21);
		}

		static ::Il2CppArray<::System::IO::DriveInfo*>* GetDrives()
		{
			return ((::Il2CppArray<::System::IO::DriveInfo*>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVEINFO_GETDRIVES_OFFSET))();
		}

		::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVEINFO_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_IO_DRIVEINFO_GET_NAME_OFFSET))(this);
		}
	};
}
