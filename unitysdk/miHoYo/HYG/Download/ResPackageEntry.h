#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Download/PackageType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_DOWNLOAD_RESPACKAGEENTRY_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xA14C250)
#define MIHOYO_HYG_DOWNLOAD_RESPACKAGEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xA14C260)

namespace miHoYo::HYG::Download
{
	inline static constexpr unsigned int ResPackageEntry_TypeDefinitionIndex = 23920;

	class ResPackageEntry : public ::System::Object
	{
	public:
		::System::Int32 packageId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* tag; // 0x18
		::System::String* name; // 0x20
		::System::Int32 packageType; // 0x28
		::System::Boolean alwaysInstalled; // 0x2C
		::System::Byte _padding1[0x3];
		::System::Collections::Generic::List_1<::System::String*>* content; // 0x30
		::System::Collections::Generic::List_1<::System::String*>* dependsOn; // 0x38
		::System::Int32 fileCount; // 0x40
		::System::Byte _padding2[0x4];
		::System::Int64 totalSize; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOWNLOAD_RESPACKAGEENTRY__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Download::PackageType get_Type()
		{
			return ((::miHoYo::HYG::Download::PackageType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOWNLOAD_RESPACKAGEENTRY_GET_TYPE_OFFSET))(this);
		}
	};
}
