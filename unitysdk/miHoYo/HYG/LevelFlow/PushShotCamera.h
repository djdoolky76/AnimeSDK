#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/SphericalCameraConfig.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/ClientCustomAction.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_LEVELFLOW_PUSHSHOTCAMERA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6F2F00)
#define MIHOYO_HYG_LEVELFLOW_PUSHSHOTCAMERA_INVOKE_OFFSET UNITYSDK_OFFSET(0xA6F2CF0)
#define MIHOYO_HYG_LEVELFLOW_PUSHSHOTCAMERA__CTOR_OFFSET UNITYSDK_OFFSET(0xA6F2EE0)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int PushShotCamera_TypeDefinitionIndex = 25781;

	class PushShotCamera : public ::miHoYo::HYG::LevelFlow::ClientCustomAction
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* configVarGuid; // 0x18
		::System::String* stateName; // 0x20
		::Cinemachine::CinemachineBlendDefinition blendDefinition; // 0x28
		::System::Boolean useOverrideConfig; // 0x38
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::HYGCamera::SphericalCameraConfig overrideConfig; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_PUSHSHOTCAMERA__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_PUSHSHOTCAMERA_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_PUSHSHOTCAMERA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
