#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Download { class InstalledPackageRecord; }

#define MIHOYO_HYG_DOWNLOAD_INSTALLEDPACKAGESINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xBB57310)

namespace miHoYo::HYG::Download
{
	inline static constexpr unsigned int InstalledPackagesInfo_TypeDefinitionIndex = 10034;

	class InstalledPackagesInfo : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Download::InstalledPackageRecord*>* packages; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* downloading; // 0x18
		::System::Boolean isLoadAllPackages; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOWNLOAD_INSTALLEDPACKAGESINFO__CTOR_OFFSET))(this);
		}
	};
}
