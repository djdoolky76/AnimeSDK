#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CGALAPBFCOI.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class BNIBGFILDPM;
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }

#define BNIBGFILDPM_JGEDEEAJLDD_ELOOKEFDILM_OFFSET UNITYSDK_OFFSET(0x153FAEC0)
#define BNIBGFILDPM_JGEDEEAJLDD_IBADPNMAJGI_OFFSET UNITYSDK_OFFSET(0x153FAF90)
#define BNIBGFILDPM_JGEDEEAJLDD__CTOR_OFFSET UNITYSDK_OFFSET(0x153FAEB0)

inline static constexpr unsigned int BNIBGFILDPM_JGEDEEAJLDD_TypeDefinitionIndex = 68331;

class BNIBGFILDPM_JGEDEEAJLDD : public ::System::Object
{
public:
	::BNIBGFILDPM* FNBOEMNMCMG; // 0x10
	::CGALAPBFCOI MDJCIDKKFFO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIBGFILDPM_JGEDEEAJLDD__CTOR_OFFSET))(this);
	}

	::System::Void ELOOKEFDILM(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + BNIBGFILDPM_JGEDEEAJLDD_ELOOKEFDILM_OFFSET))(this, MPIKOMDCGHG);
	}

	::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* IBADPNMAJGI()
	{
		return ((::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNIBGFILDPM_JGEDEEAJLDD_IBADPNMAJGI_OFFSET))(this);
	}
};
