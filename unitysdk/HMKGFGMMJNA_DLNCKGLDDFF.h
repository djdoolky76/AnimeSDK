#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigLevelResultPerforms_LevelFailedCameraSequenceConfig.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraData.h"

class HMKGFGMMJNA;
namespace PipelineCamera { template <typename T> class ICameraSubModule_1; }
namespace PipelineCamera::CameraSequence { class CoreDataBindingResolver; }
namespace PipelineCamera::CameraSequence { class CoreDataCollection; }
namespace System { class Action; }

#define HMKGFGMMJNA_DLNCKGLDDFF_NJEJILIPNNO_OFFSET UNITYSDK_OFFSET(0x19CE88D0)
#define HMKGFGMMJNA_DLNCKGLDDFF_OKJPKJMGLEJ_OFFSET UNITYSDK_OFFSET(0x19CE8AF0)
#define HMKGFGMMJNA_DLNCKGLDDFF__CTOR_OFFSET UNITYSDK_OFFSET(0x19CE88C0)

inline static constexpr unsigned int HMKGFGMMJNA_DLNCKGLDDFF_TypeDefinitionIndex = 59143;

class HMKGFGMMJNA_DLNCKGLDDFF : public ::System::Object
{
public:
	::HMKGFGMMJNA* FNBOEMNMCMG; // 0x10
	::PipelineCamera::CameraSequence::CoreDataBindingResolver* PBGNOEFJJEH; // 0x18
	::PipelineCamera::CameraSequence::CoreDataCollection* LCDJGKMCPIG; // 0x20
	::System::Action* GDOGEABLGGD; // 0x28
	::MoleMole::Config::ConfigLevelResultPerforms_LevelFailedCameraSequenceConfig ECDAACBNMHD; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_DLNCKGLDDFF__CTOR_OFFSET))(this);
	}

	::System::Void NJEJILIPNNO(::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>* MPIKOMDCGHG)
	{
		return ((::System::Void(*)(::PVOID, ::PipelineCamera::ICameraSubModule_1<::PipelineCamera::WorldBasicCameraData>*))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_DLNCKGLDDFF_NJEJILIPNNO_OFFSET))(this, MPIKOMDCGHG);
	}

	::System::Void OKJPKJMGLEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKGFGMMJNA_DLNCKGLDDFF_OKJPKJMGLEJ_OFFSET))(this);
	}
};
