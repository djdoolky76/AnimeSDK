#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define JFFHGIIDNIL_AFFHBJAHPLO_GFCEKJDHIEE_OFFSET UNITYSDK_OFFSET(0x160DC760)
#define JFFHGIIDNIL_AFFHBJAHPLO__CTOR_OFFSET UNITYSDK_OFFSET(0x160DC750)

inline static constexpr unsigned int JFFHGIIDNIL_AFFHBJAHPLO_TypeDefinitionIndex = 56453;

class JFFHGIIDNIL_AFFHBJAHPLO : public ::System::Object
{
public:
	::PipelineCamera::CameraCommandUnSpawnSubModules* MLEOANNOGCP; // 0x10
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_AFFHBJAHPLO__CTOR_OFFSET))(this);
	}

	::System::Void GFCEKJDHIEE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JFFHGIIDNIL_AFFHBJAHPLO_GFCEKJDHIEE_OFFSET))(this);
	}
};
