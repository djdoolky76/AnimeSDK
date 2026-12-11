#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Download
{
	inline static constexpr unsigned int DownloadErrorCode_TypeDefinitionIndex = 15338;

	enum class DownloadErrorCode : ::System::Int32
	{
		None = 0,
		Unknown = 1,
		NetworkError = 2,
		DiskSpaceInsufficient = 3,
		VersionFileCorrupt = 4,
		Md5VerifyFailed = 5,
		UpdateVersionFailed = 6,
		DownloadTimeout = 7,
		DownloadCancelled = 8,
		PackageCatalogUnavailable = 9,
		PackageDownloadFailed = 10,
		UWRInvalidParam = 101,
		UWRTransferError = 102,
		UWRVerifyFailed = 103,
		UWRIOError = 104,
		UWRFileNotExist = 105,
		SDKStallTimeout = 201,
		SDKTransferError = 202,
	};
}
