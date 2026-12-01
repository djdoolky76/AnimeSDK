#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"
#include "unitysdk/System/Object.h"

#define PMOJJPLOLEH_CKMPOLJOELD_NJMDGAHEICE_OFFSET UNITYSDK_OFFSET(0x14CAFE90)
#define PMOJJPLOLEH_CKMPOLJOELD__CTOR_OFFSET UNITYSDK_OFFSET(0x14CAFE80)

inline static constexpr unsigned int PMOJJPLOLEH_CKMPOLJOELD_TypeDefinitionIndex = 53557;

class PMOJJPLOLEH_CKMPOLJOELD : public ::System::Object
{
public:
	::PipelineCamera::WorldBasicCameraData PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_CKMPOLJOELD__CTOR_OFFSET))(this);
	}

	::PipelineCamera::WorldBasicCameraData NJMDGAHEICE()
	{
		return ((::PipelineCamera::WorldBasicCameraData(*)(::PVOID))((::PBYTE)hIl2Cpp + PMOJJPLOLEH_CKMPOLJOELD_NJMDGAHEICE_OFFSET))(this);
	}
};
