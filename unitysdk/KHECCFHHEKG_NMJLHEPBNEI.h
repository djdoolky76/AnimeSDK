#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KHECCFHHEKG;
namespace MoleMole::Cameras { class NapVirtualPipelineCamera; }
namespace PipelineCamera { class CameraCommandUnSpawnSubModules; }

#define KHECCFHHEKG_NMJLHEPBNEI_COIFDBCGLAE_OFFSET UNITYSDK_OFFSET(0xFF34650)
#define KHECCFHHEKG_NMJLHEPBNEI__CTOR_OFFSET UNITYSDK_OFFSET(0xFF313D0)

inline static constexpr unsigned int KHECCFHHEKG_NMJLHEPBNEI_TypeDefinitionIndex = 93467;

class KHECCFHHEKG_NMJLHEPBNEI : public ::System::Object
{
public:
	::KHECCFHHEKG* FNBOEMNMCMG; // 0x10
	::MoleMole::Cameras::NapVirtualPipelineCamera* PFBEDKEOIML; // 0x18
	::PipelineCamera::CameraCommandUnSpawnSubModules* MLEOANNOGCP; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCFHHEKG_NMJLHEPBNEI__CTOR_OFFSET))(this);
	}

	::System::Void COIFDBCGLAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHECCFHHEKG_NMJLHEPBNEI_COIFDBCGLAE_OFFSET))(this);
	}
};
