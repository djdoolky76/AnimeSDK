#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GNGCGCEKKKB;
namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define GNGCGCEKKKB_KJNGJAMDLJO_PDKDFJNFHEM_OFFSET UNITYSDK_OFFSET(0x17543140)
#define GNGCGCEKKKB_KJNGJAMDLJO__CTOR_OFFSET UNITYSDK_OFFSET(0x17543130)

inline static constexpr unsigned int GNGCGCEKKKB_KJNGJAMDLJO_TypeDefinitionIndex = 50733;

class GNGCGCEKKKB_KJNGJAMDLJO : public ::System::Object
{
public:
	::PipelineCamera::CameraCommandUnSpawnSubModules* AGDJNKMLKAK; // 0x10
	::GNGCGCEKKKB* FNBOEMNMCMG; // 0x18
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_KJNGJAMDLJO__CTOR_OFFSET))(this);
	}

	::System::Void PDKDFJNFHEM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNGCGCEKKKB_KJNGJAMDLJO_PDKDFJNFHEM_OFFSET))(this);
	}
};
