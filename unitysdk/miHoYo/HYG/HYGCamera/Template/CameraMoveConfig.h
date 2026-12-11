#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }
namespace miHoYo::HYG::HYGCamera::Template { class CameraMoveInitStage; }
namespace miHoYo::HYG::HYGCamera::Template { class ProcessStageBase; }
namespace miHoYo::HYG::HYGCamera::Template { class TargetStageBase; }

#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_CAMERAMOVECONFIG_ENSUREBLACKBOARDREGISTERED_OFFSET UNITYSDK_OFFSET(0xBED5950)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_CAMERAMOVECONFIG_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xBED5AF0)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_CAMERAMOVECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBED57C0)
#define MIHOYO_HYG_HYGCAMERA_TEMPLATE_CAMERAMOVECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xBED5760)

namespace miHoYo::HYG::HYGCamera::Template
{
	inline static constexpr unsigned int CameraMoveConfig_TypeDefinitionIndex = 11091;

	class CameraMoveConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::HYGCamera::Template::TargetStageBase* followTarget; // 0x10
		::miHoYo::HYG::HYGCamera::Template::TargetStageBase* lookAtTarget; // 0x18
		::miHoYo::HYG::HYGCamera::Template::CameraMoveInitStage* init; // 0x20
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* bbConfig; // 0x28
		::miHoYo::HYG::HYGCamera::Template::ProcessStageBase* process; // 0x30
		::System::String* name; // 0x38
		::System::UInt32 id; // 0x40
		::System::Boolean _blackboardRegistered; // 0x44
		::System::Boolean useSeparateLookAt; // 0x45

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_CAMERAMOVECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_CAMERAMOVECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void EnsureBlackboardRegistered()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_CAMERAMOVECONFIG_ENSUREBLACKBOARDREGISTERED_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_TEMPLATE_CAMERAMOVECONFIG_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}
	};
}
