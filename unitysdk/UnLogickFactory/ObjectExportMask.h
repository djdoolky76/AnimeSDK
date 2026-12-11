#pragma once
#include "unitysdk/unitysdk.h"

namespace UnLogickFactory
{
	inline static constexpr unsigned int ObjectExportMask_TypeDefinitionIndex = 19545;

	enum class ObjectExportMask : ::System::Int32
	{
		ExportMeshes = 1,
		ExportSkinnedMeshes = 2,
		ExportTerrains = 4,
		ExportCloth = 8,
		ExportCameras = 16,
		ExportLights = 32,
		ExportAll = 63,
	};
}
