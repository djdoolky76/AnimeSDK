#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class LPACIPAOIOL;
namespace MoleMole::Battle { class Entity; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define LPACIPAOIOL_OHJIKEDNMOD_MMBNFDMKKKG_OFFSET UNITYSDK_OFFSET(0x14DCB020)
#define LPACIPAOIOL_OHJIKEDNMOD_NJEJILIPNNO_OFFSET UNITYSDK_OFFSET(0x14DCB0E0)
#define LPACIPAOIOL_OHJIKEDNMOD__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCB010)

inline static constexpr unsigned int LPACIPAOIOL_OHJIKEDNMOD_TypeDefinitionIndex = 73765;

class LPACIPAOIOL_OHJIKEDNMOD : public ::System::Object
{
public:
	::LPACIPAOIOL* FNBOEMNMCMG; // 0x10
	::MoleMole::Battle::Entity* CAFHGOLJMIB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPACIPAOIOL_OHJIKEDNMOD__CTOR_OFFSET))(this);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MMBNFDMKKKG()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPACIPAOIOL_OHJIKEDNMOD_MMBNFDMKKKG_OFFSET))(this);
	}

	::System::Void NJEJILIPNNO(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + LPACIPAOIOL_OHJIKEDNMOD_NJEJILIPNNO_OFFSET))(this, MPIKOMDCGHG);
	}
};
