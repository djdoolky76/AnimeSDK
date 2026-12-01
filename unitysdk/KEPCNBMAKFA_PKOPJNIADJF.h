#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFHKLPBGDND.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class KEPCNBMAKFA;
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define KEPCNBMAKFA_PKOPJNIADJF_BALLIBEACHO_OFFSET UNITYSDK_OFFSET(0x1C99ED10)
#define KEPCNBMAKFA_PKOPJNIADJF_GOKELIMECBP_OFFSET UNITYSDK_OFFSET(0x1C99EDB0)
#define KEPCNBMAKFA_PKOPJNIADJF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C99ED00)

inline static constexpr unsigned int KEPCNBMAKFA_PKOPJNIADJF_TypeDefinitionIndex = 84484;

class KEPCNBMAKFA_PKOPJNIADJF : public ::System::Object
{
public:
	::KEPCNBMAKFA* FNBOEMNMCMG; // 0x10
	::NFHKLPBGDND KOHODCIHOCM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KEPCNBMAKFA_PKOPJNIADJF__CTOR_OFFSET))(this);
	}

	::System::Void BALLIBEACHO(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + KEPCNBMAKFA_PKOPJNIADJF_BALLIBEACHO_OFFSET))(this, MPIKOMDCGHG);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* GOKELIMECBP()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KEPCNBMAKFA_PKOPJNIADJF_GOKELIMECBP_OFFSET))(this);
	}
};
