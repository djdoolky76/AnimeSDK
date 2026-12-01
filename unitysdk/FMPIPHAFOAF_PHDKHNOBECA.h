#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class FMPIPHAFOAF;
namespace MoleMole::Cameras { class FirstPersonCameraConfig; }
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define FMPIPHAFOAF_PHDKHNOBECA_MMBNFDMKKKG_OFFSET UNITYSDK_OFFSET(0x1BFD35C0)
#define FMPIPHAFOAF_PHDKHNOBECA_NJEJILIPNNO_OFFSET UNITYSDK_OFFSET(0x1BFD3520)
#define FMPIPHAFOAF_PHDKHNOBECA__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFD3510)

inline static constexpr unsigned int FMPIPHAFOAF_PHDKHNOBECA_TypeDefinitionIndex = 74189;

class FMPIPHAFOAF_PHDKHNOBECA : public ::System::Object
{
public:
	::FMPIPHAFOAF* FNBOEMNMCMG; // 0x10
	::MoleMole::Cameras::FirstPersonCameraConfig* KGKPEAFMJNE; // 0x18
	::System::UInt32 HJCGMCBJIIM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_PHDKHNOBECA__CTOR_OFFSET))(this);
	}

	::System::Void NJEJILIPNNO(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_PHDKHNOBECA_NJEJILIPNNO_OFFSET))(this, MPIKOMDCGHG);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MMBNFDMKKKG()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FMPIPHAFOAF_PHDKHNOBECA_MMBNFDMKKKG_OFFSET))(this);
	}
};
