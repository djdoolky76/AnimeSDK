#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int E6CF822C4B7512B8_DownloadStep_TypeDefinitionIndex = 7828;

enum class E6CF822C4B7512B8_DownloadStep : ::System::Int32
{
	None = 0,
	FetchRemoteRevision = 1,
	MigratePreDownload = 2,
	CheckUpdate = 3,
	PickDownloads = 4,
	DownloadingFiles = 5,
	Md5Verify = 6,
	UpdateVersion = 7,
	WritePreDownloadInfo = 8,
	LoadLocalManifest = 9,
	ActivatePackage = 10,
	CommitPackageState = 11,
	ClearRedundancyAssets = 12,
	Finish = 13,
};
